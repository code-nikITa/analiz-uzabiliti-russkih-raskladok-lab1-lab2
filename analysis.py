"""Корпуса → токены → подсчёт нажатий, штрафов и динамики для раскладки."""
import csv
from collections import Counter, defaultdict

from layout import (SWITCH, EN, CYR_LOWER, NEUTRAL, VYZ_RU_SYMS,
                    key_finger, key_cost)

ASCII_P = {chr(i) for i in range(32, 127)}
PINKY = {'fl5', 'fr5'}
THUMB = {'fl1', 'fr1'}


def read_text(path):
    with open(path, 'r', encoding='utf-8') as f:
        return ''.join(f.readlines())


def _class(ch, kind):
    """'x' — пробел/Enter, 'ru'/'en' — слой, 'n' — нейтральный символ, None — отбросить."""
    if ch in ' \n':
        return 'x'
    if ch.lower() in CYR_LOWER:
        return 'ru'
    if kind == 'ctrl':
        if ch in VYZ_RU_SYMS:
            return 'ru'
        return 'en' if ch in ASCII_P else None
    if ch.isascii() and ch.isalpha():
        return 'en'
    if ch in NEUTRAL:
        return 'n'
    return 'en' if ch in ASCII_P else None


def build_stream(text, kind):
    """kind='std': смена слоя Win+Space; kind='ctrl' (Вызов): правый Ctrl зажимается на английском."""
    if kind == 'ctrl':
        text = text.translate({ord('«'): '"', ord('»'): '"'})
    toks, app, cache, state = [], None, {}, 'ru'
    app = toks.append
    for ch in text:
        k = cache.get(ch, 0)
        if k == 0:
            k = cache[ch] = _class(ch, kind)
        if k is None:
            continue
        if k == 'x':
            app(ch)
        elif kind == 'ctrl':
            if k == 'en':
                if state != 'en':
                    app(SWITCH)
                    state = 'en'
                app(EN + ch)
            else:
                state = 'ru'
                app(ch)
        elif k == 'n':
            app(ch if state == 'ru' else EN + ch)
        elif k == 'ru':
            if state != 'ru':
                app(SWITCH)
                state = 'ru'
            app(ch)
        else:
            if state != 'en':
                app(SWITCH)
                state = 'en'
            app(EN + ch)
    return toks


def count_tokens(toks):
    return Counter(toks), Counter(zip(toks, toks[1:]))


def csv_counts(path):
    U, B = Counter(), Counter()
    with open(path, 'r', encoding='utf-8') as f:
        for row in csv.reader(f):
            a, b = row[1][0], row[1][1]
            n = int(row[2])
            U[a] += n
            U[b] += n
            B[(a, b)] += n
    return U, B


def evaluate(lay, U, B):
    """Статика (путь от домашней клавиши) + динамика (приход на мизинец, повтор пальца)."""
    fp, fs, fd = defaultdict(int), defaultdict(float), defaultdict(float)
    sym = {}
    t = {'pairs': 0, 'pinky': 0, 'thumb': 0, 'sfb': 0}

    def sy(tok):
        s = sym.get(tok)
        if s is None:
            s = sym[tok] = [0, 0, 0.0, None]     # вхождений, нажатий, штраф, главная клавиша
        return s

    def press(key, n, tok):
        f, c = key_finger(key), key_cost(key)
        fp[f] += n
        fs[f] += n * c
        s = sy(tok)
        s[1] += n
        s[2] += n * c

    def pair(a, b, n, tok):
        fb = key_finger(b)
        t['pairs'] += n
        pen = 0
        if fb in PINKY:
            t['pinky'] += n
            pen += n
        if fb in THUMB:
            t['thumb'] += n
        elif a is not None and a != b and key_finger(a) == fb:
            t['sfb'] += n
            pen += 2 * n
        fd[fb] += pen
        sy(tok)[2] += pen

    for tok, n in U.items():
        if tok == ' ':
            continue
        pr = lay.presses(tok)
        if not pr:
            continue
        s = sy(tok)
        s[0] += n
        s[3] = pr[-1]
        for k in pr:
            press(k, n, tok)
        for a, b in zip(pr, pr[1:]):
            pair(a, b, n, tok)

    for (A, Bt), n in B.items():
        if A == ' ':
            last = None
        else:
            prA = lay.presses(A)
            if not prA:
                continue
            last = prA[-1]
        if Bt == ' ':
            right = last is None or key_finger(last).startswith('fr')
            key = 'SPACE_L' if right else 'SPACE_R'     # пробел — большим пальцем другой руки
            s = sy(' ')
            s[0] += n
            s[3] = key
            press(key, n, ' ')
            pair(last, key, n, ' ')
        else:
            prB = lay.presses(Bt)
            if prB:
                pair(last, prB[0], n, Bt)
    return {'fp': dict(fp), 'fs': dict(fs), 'fd': dict(fd), 'sym': sym, 't': t}


def merge(r1, r2):
    out = {}
    for k in ('fp', 'fs', 'fd'):
        d = defaultdict(float)
        for r in (r1, r2):
            for f, v in r[k].items():
                d[f] += v
        out[k] = dict(d)
    out['t'] = {k: r1['t'][k] + r2['t'][k] for k in r1['t']}
    sym = {}
    for r in (r1, r2):
        for tok, (c, p, pen, key) in r['sym'].items():
            s = sym.setdefault(tok, [0, 0, 0.0, key])
            s[0] += c
            s[1] += p
            s[2] += pen
    out['sym'] = sym
    return out


def presses_total(r):
    return sum(r['fp'].values())


def penalty_total(r):
    return sum(r['fs'].values()) + sum(r['fd'].values())


def per100(r):
    return 100.0 * penalty_total(r) / max(presses_total(r), 1)


def pct(r, key):
    return 100.0 * r['t'][key] / max(r['t']['pairs'], 1)


def load_pct(r):
    tot = max(presses_total(r), 1)
    return {f: 100.0 * v / tot for f, v in r['fp'].items()}


def symbol_rows(layout_name, source, r):
    rows = []
    for tok, (cnt, prs, pen, key) in r['sym'].items():
        if tok == SWITCH:
            ch, layer = 'смена раскладки', ''
        else:
            en = tok[0] == EN
            ch = tok[1:] if en else tok
            layer = 'EN' if en else 'RU'
            ch = {' ': 'пробел', '\n': 'Enter'}.get(ch, ch)
        row = key[0] if isinstance(key, tuple) else ''
        finger = key_finger(key) if key is not None else ''
        rows.append([layout_name, source, layer, ch, row, finger, cnt, prs, round(pen, 1)])
    return rows

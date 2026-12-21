"""Подбор своей раскладки: отжиг по штрафу (путь от домашней клавиши + динамика)."""
import random

import numpy as np

from layout import key_cost, key_finger

LETTERS = list('абвгдежзийклмнопрстуфхцчшщъыьэюя')          # без ё — она остаётся на (0,0)
SYMS = LETTERS + [',', '.']
SLOTS = [(1, c) for c in range(1, 14)] + [(2, c) for c in range(1, 12)] + [(3, c) for c in range(1, 11)]
K = len(SYMS) + 1                                           # + пробел


def _counts(text):
    table = np.full(0x500, -1, dtype=np.int16)
    for i, ch in enumerate(SYMS):
        table[ord(ch)] = i
    table[ord(' ')] = table[ord('\n')] = K - 1
    arr = np.frombuffer(text.lower().encode('utf-32-le'), dtype=np.uint32)
    idx = table[np.minimum(arr, 0x4FF)]
    U = np.bincount(idx[idx >= 0], minlength=K).astype(float)
    a, b = idx[:-1], idx[1:]
    m = (a >= 0) & (b >= 0)
    B = np.bincount(a[m].astype(int) * K + b[m], minlength=K * K).reshape(K, K).astype(float)
    return U, B


def _slot_tables():
    dist = np.zeros(K)
    fing = []
    for i, s in enumerate(SLOTS):
        dist[i] = key_cost(s)
        fing.append(key_finger(s))
    fing.append('thumb')
    dist[K - 1] = 0
    pink = np.array([f in ('fl5', 'fr5') for f in fing], dtype=float)
    dyn = np.zeros((K, K))
    for s in range(K):
        for t in range(K):
            dyn[s, t] = pink[t] + (2.0 if (s != t and fing[s] == fing[t] and fing[s] != 'thumb') else 0)
    return dist, dyn


def optimize(text, seed=7, restarts=8, iters=60000):
    U, B = _counts(text)
    dist, dyn = _slot_tables()
    total = U.sum()

    def cost(pos):
        return (U @ dist[pos] + (B * dyn[np.ix_(pos, pos)]).sum()) / total

    rng = random.Random(seed)
    best_pos, best = None, 1e9
    for _ in range(restarts):
        perm = list(range(K - 1))
        rng.shuffle(perm)
        pos = np.array(perm + [K - 1])
        cur = cost(pos)
        T0, T1 = 0.06, 0.0004
        for it in range(iters):
            T = T0 * (T1 / T0) ** (it / iters)
            i, j = rng.sample(range(K - 1), 2)
            pos[i], pos[j] = pos[j], pos[i]
            new = cost(pos)
            if new < cur or rng.random() < np.exp((cur - new) / T):
                cur = new
            else:
                pos[i], pos[j] = pos[j], pos[i]
        improved = True
        while improved:                                    # добор: пробуем все обмены
            improved = False
            for i in range(K - 1):
                for j in range(i + 1, K - 1):
                    pos[i], pos[j] = pos[j], pos[i]
                    new = cost(pos)
                    if new < cur - 1e-12:
                        cur, improved = new, True
                    else:
                        pos[i], pos[j] = pos[j], pos[i]
        if cur < best:
            best, best_pos = cur, pos.copy()
    return {SYMS[i]: SLOTS[best_pos[i]] for i in range(K - 1)}, best

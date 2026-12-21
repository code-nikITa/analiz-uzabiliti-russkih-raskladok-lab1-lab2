"""Раскладки: таблицы клавиш и превращение символа в нажатия.

Физическая сетка: (ряд, колонка). Ряды: 0 цифровой, 1 верхний, 2 домашний, 3 нижний.
Палец определяется колонкой (как на фото 134-2.jpg), штраф статики = расстояние
до домашней клавиши пальца (|Δряд| + |Δколонка|).
"""
from collections import defaultdict

SWITCH = '\x02'      # токен «смена раскладки»
EN = '\x01'          # префикс токена английского слоя

CYR_LOWER = set('абвгдеёжзийклмнопрстуфхцчшщъыьэюя')
NEUTRAL = set(' \n0123456789,.—:;-?!()«»"')

FINGER_ORDER = ['fl5', 'fl4', 'fl3', 'fl2', 'fl1', 'fr1', 'fr2', 'fr3', 'fr4', 'fr5']
HOME = {'fl5': (2, 1), 'fl4': (2, 2), 'fl3': (2, 3), 'fl2': (2, 4),
        'fr2': (2, 7), 'fr3': (2, 8), 'fr4': (2, 9), 'fr5': (2, 10)}
SPECIAL = {'SHIFT_L': ('fl5', 2), 'SHIFT_R': ('fr5', 3), 'ALTGR': ('fr1', 0),
           'RCTRL': ('fr1', 0), 'WIN': ('fl1', 0), 'SPACE_L': ('fl1', 0),
           'SPACE_R': ('fr1', 0), 'ENTER': ('fr5', 2)}


def finger_of_col(col):
    if col <= 1:
        return 'fl5'
    return {2: 'fl4', 3: 'fl3', 4: 'fl2', 5: 'fl2', 6: 'fr2', 7: 'fr2',
            8: 'fr3', 9: 'fr4'}.get(col, 'fr5')


def key_finger(key):
    return SPECIAL[key][0] if isinstance(key, str) else finger_of_col(key[1])


def key_cost(key):
    if isinstance(key, str):
        return SPECIAL[key][1]
    hr, hc = HOME[finger_of_col(key[1])]
    return abs(key[0] - hr) + abs(key[1] - hc)


# ───────────────────────── описание раскладок ─────────────────────────
def _row(row, start, items):
    out = {}
    for i, it in enumerate(items):
        if not it:
            continue
        b, s, a = ((it, '', '') if isinstance(it, str) else (tuple(it) + ('', '', ''))[:3])
        out[(row, start + i)] = (b, s, a)
    return out


def _keys(r0, r1, r2, r3):
    k = {}
    k.update(_row(0, 0, r0))
    k.update(_row(1, 1, r1))
    k.update(_row(2, 1, r2))
    k.update(_row(3, 1, r3))
    return k


def keys_yцукен():
    return _keys(
        ['ё', ('1', '!'), ('2', '"'), ('3', '№'), ('4', ';'), ('5', '%'), ('6', ':'),
         ('7', '?'), ('8', '*'), ('9', '('), ('0', ')'), ('-', '_'), ('=', '+')],
        list('йцукенгшщзхъ') + ['\\'], list('фывапролджэ'), list('ячсмитьбю') + [('.', ',')])


def keys_dictor():
    return _keys(
        ['ё', '1', '2', ('3', '№'), ('4', '%'), ('5', ':'), ('6', ';'), ('7', '-'),
         ('8', '"'), ('9', '('), ('0', ')'), ('*', '—'), ('=', '+')],
        ['ц', ('ь', 'ъ'), 'я', (',', '?'), ('.', '!'), 'з', 'в', 'к', 'д', 'ч', 'ш', 'щ'],
        list('уиеоалнтсрй'), list('фэхыюбмпгж'))


def keys_skoropis():
    # на картинке цифр нет — считаем их Shift-слоем верхнего ряда (допущение)
    return _keys(
        ['*', ('·', ''), ('ё', '2'), ('ъ', '3'), ('?', '4'), ('!', '5'), ('', '6'), ('-', '7'),
         ('´', '8'), ('(', '9'), (')', '0'), '—', ('«', '»')],
        ['ц', 'ь', 'я', ',', '.', 'з', 'в', 'к', 'д', 'ч', 'ш', 'щ', '„'],
        list('уиеоалнтсрй'), list('фэхыюбмпгж'))


def keys_rusphone():
    return _keys(
        ['ю', ('1', '!'), ('2', '@'), ('3', 'ё'), ('4', 'Ё'), ('5', 'ъ'), ('6', 'Ъ'),
         ('7', '&'), ('8', '*'), ('9', '('), ('0', ')'), ('-', '_'), 'ч'],
        list('яверты') + list('уиопшщэ'),
        ['а', 'с', 'д', 'ф', 'г', 'х', 'й', 'к', 'л', (';', ':'), ("'", '"')],
        ['з', 'ь', 'ц', 'ж', 'б', 'н', 'м', (',', '<'), ('.', '>'), ('/', '?')])


def keys_zubachev():
    return _keys(
        ['ё', ('1', '!'), ('2', '"'), ('3', '№'), ('4', ';'), ('5', '%'), ('6', ':'),
         ('7', '?'), ('8', '*'), ('9', '('), ('0', ')'), ('-', '—'), ('=', '+')],
        ['ф', 'ы', 'а', 'я', (',', 'ъ'), 'й', 'м', 'р', 'п', 'х', 'ц', 'щ', ('\\', '/')],
        list('гиеоултснзж'),
        ['ш', ('ь', 'ъ'), 'ю', ('.', 'ь'), 'э', 'б', 'д', 'в', 'к', 'ч'])


def keys_ant():
    # на картинке мелкие цифры — считаем их Shift-слоем (допущение), ъ — AltGr на «ь»
    return _keys(
        [('\\', '—'), ('!', '9'), ('?', '7'), ("'", '5'), ('"', '3'), ('=', '1'), ('+', '0'),
         ('-', '2'), ('*', '4'), ('/', '6'), ('%', '8'), ('(', '«'), (')', '»')],
        list('гпрдмыияухцжч'),
        ['в', 'н', 'с', 'т', 'л', ('ь', '', 'ъ'), 'о', 'е', 'а', 'к', 'з'],
        ['щ', 'й', 'ш', 'б', (',', ';'), ('.', ':'), 'ю', 'э', 'ё', 'ф'])


def keys_vyzov():
    """Русский слой Вызова: база и AltGr (синие буквы на картинке)."""
    return _keys(
        [('', '', 'ю'), 'ё', '[', '{', '}', '(', '=', '*', ')', '+', ']', '!', ('щ', '', '№')],
        ['б', 'ы', 'о', ('у', '', 'ю'), 'ь', 'ё', 'л', 'д', 'я', 'г', 'ж', 'ц', 'ъ'],
        [('ч', '', 'ц'), 'и', ('е', '', 'э'), 'а', ',', '.', ('н', '', 'щ'), ('т', '', 'ъ'),
         'с', ('в', '', '№'), 'з'],
        ['ш', 'х', 'й', 'к', '—', ('/', '', 'э'), ('р', '', 'ц'), 'м', 'ф', 'п'])


VYZ_RU_SYMS = set('[{}()=*+]!.,—/№')

# английский слой Вызова (правый Ctrl зажат): Эндграмм
VYZ_EN = {}
for _ch, _pos in {
        'b': (1, 1), 'y': (1, 2), 'o': (1, 3), 'u': (1, 4), 'l': (1, 7), 'd': (1, 8),
        'w': (1, 9), 'v': (1, 10), 'z': (1, 11), 'c': (2, 1), 'i': (2, 2), 'e': (2, 3),
        'a': (2, 4), 'h': (2, 7), 't': (2, 8), 's': (2, 9), 'n': (2, 10), 'q': (2, 11),
        'g': (3, 1), 'x': (3, 2), 'j': (3, 3), 'k': (3, 4), 'r': (3, 7), 'm': (3, 8),
        'f': (3, 9), 'p': (3, 10), "'": (1, 5), '"': (1, 6), '@': (1, 12), '\\': (1, 13),
        ';': (2, 5), ':': (2, 6), '-': (3, 5), '?': (3, 6), '7': (0, 2), '5': (0, 3),
        '3': (0, 4), '1': (0, 5), '9': (0, 6), '0': (0, 7), '2': (0, 8), '4': (0, 9),
        '6': (0, 10), '8': (0, 11), '#': (0, 12), '$': (0, 0), '%': (0, 1)}.items():
    VYZ_EN[_ch] = _pos + ((),)
for _ch, _pos in {'&': (0, 1), '~': (0, 0), '`': (0, 12), '^': (1, 12), '|': (1, 13),
                  '<': (1, 5), '>': (1, 6), '_': (3, 5)}.items():
    VYZ_EN[_ch] = _pos + (('S',),)
for _ch in 'abcdefghijklmnopqrstuvwxyz':
    r, c, _m = VYZ_EN[_ch]
    VYZ_EN[_ch.upper()] = (r, c, ('S',))


def _qwerty():
    rows = [(0, 0, '`1234567890-=', '~!@#$%^&*()_+'),
            (1, 1, 'qwertyuiop[]\\', 'QWERTYUIOP{}|'),
            (2, 1, "asdfghjkl;'", 'ASDFGHJKL:"'),
            (3, 1, 'zxcvbnm,./', 'ZXCVBNM<>?')]
    m = {}
    for r, c0, base, shf in rows:
        for i, (b, s) in enumerate(zip(base, shf)):
            m[b] = (r, c0 + i, ())
            m[s] = (r, c0 + i, ('S',))
    m[' '] = None
    return m


QWERTY = _qwerty()
QWERTY['—'] = QWERTY['-']
QWERTY['«'] = QWERTY['"']
QWERTY['»'] = QWERTY['"']

ALIAS = {'–': '—', '−': '-'}
FALLBACK = {'1': (0, 1, ()), '2': (0, 2, ()), '3': (0, 3, ()), '4': (0, 4, ()), '5': (0, 5, ()),
            '6': (0, 6, ()), '7': (0, 7, ()), '8': (0, 8, ()), '9': (0, 9, ()), '0': (0, 10, ()),
            '!': (0, 1, ('S',)), '"': (0, 2, ('S',)), ';': (0, 4, ('S',)), ':': (0, 6, ('S',)),
            '?': (0, 7, ('S',)), '(': (0, 9, ('S',)), ')': (0, 10, ('S',)), '-': (0, 11, ()),
            '.': (3, 10, ()), ',': (3, 10, ('S',))}
CHAIN = {'—': '-', '«': '"', '»': '"'}


def _cand_cost(r, c, mods):
    return key_cost((r, c)) + (2.5 if 'S' in mods else 0) + (1.0 if 'A' in mods else 0)


def build_ru_map(keys, with_fallback=True):
    cands = defaultdict(list)
    for (r, c), (b, s, a) in keys.items():
        for ch, mods in ((b, ()), (s, ('S',)), (a, ('A',))):
            if ch:
                cands[ALIAS.get(ch, ch)].append((r, c, mods))
    out = {ch: min(lst, key=lambda x: _cand_cost(*x)) for ch, lst in cands.items()}
    for ch in list(out):
        if ch in CYR_LOWER:
            r, c, mods = out[ch]
            out[ch.upper()] = (r, c, mods if 'S' in mods else mods + ('S',))
    if with_fallback:
        for ch in NEUTRAL - {' ', '\n'} - set(CHAIN):
            if ch not in out:
                out[ch] = FALLBACK[ch]
        for ch, src in CHAIN.items():
            if ch not in out:
                out[ch] = out[src]
    return out


class Layout:
    def __init__(self, name, keys, kind='std'):
        self.name = name
        self.keys = keys
        self.kind = kind          # 'std' — смена раскладки Win+Space; 'ctrl' — правый Ctrl
        self.ru = build_ru_map(keys, with_fallback=(kind == 'std'))
        self.en = VYZ_EN if kind == 'ctrl' else QWERTY
        self._cache = {}

    def _to_keys(self, spec):
        if spec is None:
            return None
        r, c, mods = spec
        out = []
        for m in mods:
            if m == 'S':
                out.append('SHIFT_R' if finger_of_col(c) .startswith('fl') else 'SHIFT_L')
            else:
                out.append('ALTGR')
        out.append((r, c))
        return tuple(out)

    def presses(self, tok):
        if tok in self._cache:
            return self._cache[tok]
        if tok == SWITCH:
            res = ('RCTRL',) if self.kind == 'ctrl' else ('WIN', 'SPACE_R')
        elif tok == '\n':
            res = ('ENTER',)
        else:
            en = tok[0] == EN
            ch = tok[1:] if en else tok
            res = self._to_keys((self.en if en else self.ru).get(ch))
        self._cache[tok] = res
        return res


NAMES = ['ЙЦУКЕН', 'Вызов', 'Ант', 'Диктор', 'Скоропись', 'Русфон', 'Зубачёв', 'Своя']
COLORS = {'ЙЦУКЕН': '#e53935', 'Вызов': '#212121', 'Ант': '#fb8c00', 'Диктор': '#1e88e5',
          'Скоропись': '#43a047', 'Русфон': '#8e24aa', 'Зубачёв': '#00acc1', 'Своя': '#f9a825'}


def keys_own(placement):
    """placement: символ → (ряд, колонка) от оптимизатора."""
    k = _keys(
        ['ё', '1', ('2', '"'), ('3', '№'), ('4', ';'), ('5', '%'), ('6', ':'), '7',
         ('8', '*'), ('9', '('), ('0', ')'), ('-', '—'), ('=', '+')], [], [], [])
    for ch, pos in placement.items():
        shift = {',': '?', '.': '!'}.get(ch, '')
        k[pos] = (ch, shift, '')
    return k


def build_layouts(placement):
    return {
        'ЙЦУКЕН': Layout('ЙЦУКЕН', keys_yцукен()),
        'Вызов': Layout('Вызов', keys_vyzov(), kind='ctrl'),
        'Ант': Layout('Ант', keys_ant()),
        'Диктор': Layout('Диктор', keys_dictor()),
        'Скоропись': Layout('Скоропись', keys_skoropis()),
        'Русфон': Layout('Русфон', keys_rusphone()),
        'Зубачёв': Layout('Зубачёв', keys_zubachev()),
        'Своя': Layout('Своя', keys_own(placement)),
    }

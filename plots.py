"""Все картинки результатов (PNG)."""
import matplotlib
matplotlib.use('Agg')
import matplotlib.pyplot as plt
import numpy as np
from matplotlib.patches import FancyBboxPatch

from analysis import per100, pct, load_pct
from layout import COLORS, FINGER_ORDER, finger_of_col

FINGER_LABELS = ['fl5\nмиз.', 'fl4\nбезым.', 'fl3\nсред.', 'fl2\nуказ.', 'fl1\nбол.',
                 'fr1\nбол.', 'fr2\nуказ.', 'fr3\nсред.', 'fr4\nбезым.', 'fr5\nмиз.']
LOAD_LABELS = ['миз.', 'безым.', 'сред.', 'указ.', 'бол.', 'бол.', 'указ.', 'сред.', 'безым.', 'миз.']
KEY_COLORS = {'fl5': '#cdb4e0', 'fl4': '#9dc3ec', 'fl3': '#9ad98a', 'fl2': '#ffb74d',
              'fr2': '#fff176', 'fr3': '#9ad98a', 'fr4': '#9dc3ec', 'fr5': '#cdb4e0'}


def _save(fig, path):
    fig.savefig(path, dpi=140, bbox_inches='tight')
    plt.close(fig)


def plot_penalties_by_finger(R, names, sources, path):
    fig, axes = plt.subplots(len(sources), 1, figsize=(15, 5.6 * len(sources)))
    x = np.arange(len(FINGER_ORDER))
    w = 0.8 / len(names)
    for ax, src in zip(np.atleast_1d(axes), sources):
        for i, n in enumerate(names):
            r = R[n][src]
            vals = [r['fs'].get(f, 0) + r['fd'].get(f, 0) for f in FINGER_ORDER]
            ax.bar(x - 0.4 + w * (i + 0.5), vals, w, color=COLORS[n], edgecolor='black',
                   linewidth=0.4, label=f'{n} — {per100(r):.1f} на 100 нажатий')
        ax.set_xticks(x)
        ax.set_xticklabels(FINGER_LABELS)
        ax.set_ylabel('Штрафные баллы')
        ax.set_title(f'Штрафы по пальцам · {src}', fontsize=14, fontweight='bold')
        ax.grid(axis='y', alpha=0.3)
        ax.legend(fontsize=9, ncol=2)
    fig.tight_layout()
    _save(fig, path)


def _heat(ax, M, rows, cols, cmap, fmt='{:.1f}', vmin=None, vmax=None):
    im = ax.imshow(M, cmap=cmap, aspect='auto', vmin=vmin, vmax=vmax)
    ax.set_yticks(range(len(rows)))
    ax.set_yticklabels(rows, fontsize=11)
    ax.set_xticks(range(len(cols)))
    ax.set_xticklabels(cols, fontsize=10)
    lo, hi = (vmin if vmin is not None else M.min()), (vmax if vmax is not None else M.max())
    for i in range(M.shape[0]):
        for j in range(M.shape[1]):
            dark = (M[i, j] - lo) / (hi - lo + 1e-9) > 0.6
            ax.text(j, i, fmt.format(M[i, j]), ha='center', va='center', fontsize=10,
                    color='white' if dark else 'black')
    for s in ax.spines.values():
        s.set_visible(False)
    return im


def plot_dynamic(R, names, cols, path):
    fig, axes = plt.subplots(1, 2, figsize=(14, 6.5))
    for ax, key, title, cmap in (
            (axes[0], 'pinky', 'К мизинцу — ошибка (меньше — лучше)', 'Purples'),
            (axes[1], 'thumb', 'К большому — удобный переход (больше — лучше)', 'Purples')):
        M = np.array([[pct(R[n][c], key) for c in cols] for n in names])
        _heat(ax, M, names, cols, cmap, '{:.2f}')
        ax.set_title(title, fontsize=13, fontweight='bold', loc='left')
    fig.suptitle('Динамические ошибки', fontsize=16, fontweight='bold')
    fig.text(0.5, 0.01, 'На 100 соседних нажатий, включая пробел, Shift, AltGr и смену раскладки. '
             'Столбец «Вместе» — сумма наблюдений двух текстов.', ha='center', fontsize=10)
    fig.tight_layout(rect=(0, 0.04, 1, 0.96))
    _save(fig, path)


def plot_load(R, names, cols, path):
    fig, axes = plt.subplots(len(cols), 1, figsize=(13, 5.2 * len(cols)))
    for ax, src in zip(np.atleast_1d(axes), cols):
        M = np.array([[load_pct(R[n][src]).get(f, 0) for f in FINGER_ORDER] for n in names])
        im = _heat(ax, M, names, LOAD_LABELS, 'YlOrBr', '{:.1f}', vmin=0, vmax=35)
        ax.axvline(4.5, color='white', linewidth=6)
        ax.set_title(f'Нагрузка пальцев · {src}', fontsize=14, fontweight='bold', pad=26)
        ax.text(2, -1.05, 'Левая рука', ha='center', fontsize=11, fontweight='bold')
        ax.text(7, -1.05, 'Правая рука', ha='center', fontsize=11, fontweight='bold')
        cb = fig.colorbar(im, ax=ax, fraction=0.025, pad=0.02)
        cb.set_label('Доля нажатий, %')
    fig.text(0.5, 0.005, 'Каждая строка — 100% нажатий раскладки, включая пробел, Shift, AltGr и смену языка.',
             ha='center', fontsize=10)
    fig.tight_layout(rect=(0, 0.015, 1, 1))
    _save(fig, path)


def plot_summary(R, names, cols, path):
    fig, axes = plt.subplots(1, len(cols), figsize=(6 * len(cols), 5.5), sharey=True)
    for ax, src in zip(np.atleast_1d(axes), cols):
        vals = [per100(R[n][src]) for n in names]
        bars = ax.bar(range(len(names)), vals, color=[COLORS[n] for n in names], edgecolor='black')
        for b, v in zip(bars, vals):
            ax.text(b.get_x() + b.get_width() / 2, v, f'{v:.0f}', ha='center', va='bottom', fontsize=10)
        ax.set_xticks(range(len(names)))
        ax.set_xticklabels(names, rotation=40, ha='right')
        ax.set_title(src, fontsize=13, fontweight='bold')
        ax.grid(axis='y', alpha=0.3)
    np.atleast_1d(axes)[0].set_ylabel('Штраф на 100 нажатий (меньше — лучше)')
    fig.tight_layout()
    _save(fig, path)


def _kx(r, c):
    return c + {0: 0, 1: 0.5, 2: 0.75, 3: 1.25}[r]


def draw_keyboard(ax, keys, title, big=False):
    for (r, c), (b, s, a) in keys.items():
        f = finger_of_col(c)
        x, y = _kx(r, c), -r
        ax.add_patch(FancyBboxPatch((x + 0.04, y + 0.04), 0.88, 0.88, boxstyle='round,pad=0,rounding_size=0.1',
                                    facecolor=KEY_COLORS[f], edgecolor='#555', linewidth=0.8))
        main = b.upper() if b.isalpha() else b
        if main:
            ax.text(x + 0.45, y + 0.46, main, ha='center', va='center',
                    fontsize=(17 if big else 11), fontweight='bold')
        if s:
            ax.text(x + 0.82, y + 0.80, s, ha='right', va='top', fontsize=(9 if big else 6), color='#333')
        if a:
            ax.text(x + 0.82, y + 0.28, a, ha='right', va='center', fontsize=(9 if big else 6), color='#0d47a1')
    ax.set_xlim(-0.2, 15)
    ax.set_ylim(-3.2, 1.1)
    ax.set_aspect('equal')
    ax.axis('off')
    ax.set_title(title, fontsize=(18 if big else 13), fontweight='bold')


def plot_layouts(layouts, names, path):
    fig, axes = plt.subplots(4, 2, figsize=(17, 17))
    for ax, n in zip(axes.flat, names):
        draw_keyboard(ax, layouts[n].keys, n)
    fig.tight_layout()
    _save(fig, path)


def plot_my_layout(layout, path):
    fig, ax = plt.subplots(figsize=(14, 5.6))
    draw_keyboard(ax, layout.keys, 'Своя раскладка', big=True)
    fig.text(0.5, 0.03, 'Синие мелкие — AltGr, серые мелкие — Shift. Цвет клавиши — палец.', ha='center', fontsize=10)
    _save(fig, path)

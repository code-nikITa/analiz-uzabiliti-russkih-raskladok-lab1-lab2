"""Анализ узабилити русских раскладок. Запуск: python3 main.py  (картинки и matrix.csv → results/)."""
import csv
import os

from analysis import (read_text, build_stream, count_tokens, csv_counts, evaluate, merge,
                      per100, symbol_rows)
from layout import NAMES, build_layouts
from optimizer import optimize
from plots import (plot_penalties_by_finger, plot_dynamic, plot_load, plot_summary,
                   plot_layouts, plot_my_layout)

OUT = 'results'
TEXTS = [('Война и мир', 'voina-i-mir.txt'), ('Neovim', 'neovim-main.c')]
CSV_SRC = ('Диграммы (csv)', 'sortchbukw.csv')
TOGETHER = 'Вместе'


def main():
    os.makedirs(OUT, exist_ok=True)
    texts = {name: read_text(path) for name, path in TEXTS}
    counts = {kind: {name: count_tokens(build_stream(t, kind)) for name, t in texts.items()}
              for kind in ('std', 'ctrl')}
    cu = csv_counts(CSV_SRC[1])
    for kind in counts:
        counts[kind][CSV_SRC[0]] = cu

    placement, _ = optimize(texts['Война и мир'], restarts=12, iters=150000)
    layouts = build_layouts(placement)

    R = {}
    for n in NAMES:
        lay = layouts[n]
        R[n] = {src: evaluate(lay, *counts[lay.kind][src]) for src in counts[lay.kind]}
        R[n][TOGETHER] = merge(R[n]['Война и мир'], R[n]['Neovim'])

    text_srcs = ['Война и мир', 'Neovim', TOGETHER]
    plot_penalties_by_finger(R, NAMES, ['Война и мир', 'Neovim', CSV_SRC[0]], f'{OUT}/penalties_by_finger.png')
    plot_dynamic(R, NAMES, text_srcs, f'{OUT}/dynamic_errors.png')
    plot_load(R, NAMES, text_srcs, f'{OUT}/finger_load.png')
    plot_summary(R, NAMES, text_srcs, f'{OUT}/summary.png')
    plot_layouts(layouts, NAMES, f'{OUT}/layouts.png')
    plot_my_layout(layouts['Своя'], f'{OUT}/my_layout.png')

    with open(f'{OUT}/matrix.csv', 'w', newline='', encoding='utf-8-sig') as f:
        w = csv.writer(f)
        w.writerow(['раскладка', 'файл', 'слой', 'символ', 'ряд', 'палец', 'в файле', 'нажатий', 'штраф'])
        for n in NAMES:
            for src in ['Война и мир', 'Neovim', CSV_SRC[0]]:
                rows = symbol_rows(n, src, R[n][src])
                w.writerows(sorted(rows, key=lambda r: -r[8]))

    cols = ['Война и мир', 'Neovim', CSV_SRC[0], TOGETHER]
    print('Штраф на 100 нажатий (меньше — лучше)')
    print(f"{'':<11}" + ''.join(f'{c:>16}' for c in cols))
    for n in NAMES:
        print(f'{n:<11}' + ''.join(f'{per100(R[n][c]):>16.1f}' for c in cols))
    print('\nСвоя раскладка:')
    for r in (1, 2, 3):
        print('  ' + ' '.join(next((s for s, p in placement.items() if p == (r, c)), '·') for c in range(1, 14)))
    print(f'\nКартинки и matrix.csv: {OUT}/')


if __name__ == '__main__':
    main()

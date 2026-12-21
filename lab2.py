"""Лабораторная №2: перебор пальцев в семи русских раскладках.

Запуск: python3 lab2.py > lab2.csv
Графики: python3 lab2.py --plots-dir results/lab2 > lab2.csv

Одна строка 1grams-3.txt считается одной лексемой: частоты в файле отсутствуют.
Словом в исходнике считаются подряд идущие русские/латинские буквы; цифры,
знаки и подчёркивания разделяют слова. Окна длины 1–4 не пересекают их границ.
"""

import argparse
import csv
import re
import sys
from collections import Counter
from pathlib import Path

from layout import EN, NAMES, build_layouts, key_finger


SOURCES = ('1grams-3.txt', 'neovim-main.c')
WORD = re.compile(r'[A-Za-zА-Яа-яЁё]+')
FINGER_RANK = {'fl5': 0, 'fl4': 1, 'fl3': 2, 'fl2': 3,
               'fr5': 0, 'fr4': 1, 'fr3': 2, 'fr2': 3}
CATEGORIES = ('удобно', 'частично удобно', 'неудобно')


def finger_map(layout):
    """Таблица символ → палец основной клавиши, без Shift/AltGr/Ctrl."""
    result = {}
    alphabet = 'abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZабвгдеёжзийклмнопрстуфхцчшщъыьэюя'
    for ch in alphabet + alphabet[-33:].upper():
        tok = EN + ch if ch.isascii() else ch
        presses = layout.presses(tok)
        if presses:
            result[ch] = key_finger(presses[-1])
    return result


def classify(fingers):
    """Удобно: одна рука, пальцы идут снаружи внутрь без повторов.

    Частично удобно: одна рука, но есть повтор или движение к внешнему пальцу.
    Неудобно: внутри последовательности есть смена руки.
    """
    if any(f is None for f in fingers):
        return None
    if any(f[1] != fingers[0][1] for f in fingers[1:]):
        return 'неудобно'
    if all(FINGER_RANK[a] < FINGER_RANK[b] for a, b in zip(fingers, fingers[1:])):
        return 'удобно'
    return 'частично удобно'


def analyze_lines(lines, mapping):
    counts = {n: Counter() for n in range(1, 5)}
    codes = {ch: (0 if finger[1] == 'l' else 4) + FINGER_RANK[finger]
             for ch, finger in mapping.items()}
    switches = 0
    unmapped = Counter()
    words = 0
    for line in lines:
        for match in WORD.finditer(line):
            word = match.group()
            words += 1
            fingers = [codes.get(ch, -1) for ch in word]
            for ch, finger in zip(word, fingers):
                if finger < 0:
                    unmapped[ch] += 1
            for a, b in zip(fingers, fingers[1:]):
                switches += a >= 0 and b >= 0 and a // 4 != b // 4
            for start in range(len(fingers)):
                hand = fingers[start] // 4
                ordered, mixed, previous = True, False, -1
                for n in range(1, min(4, len(fingers) - start) + 1):
                    code = fingers[start + n - 1]
                    if code < 0:
                        break
                    if n > 1:
                        mixed |= code // 4 != hand
                        ordered &= code % 4 > previous
                    category = CATEGORIES[2 if mixed else 0 if ordered else 1]
                    counts[n][category] += 1
                    previous = code % 4
    return counts, switches, words, unmapped


def plot_results(results, directory):
    import matplotlib
    matplotlib.use('Agg')
    import matplotlib.pyplot as plt

    directory.mkdir(parents=True, exist_ok=True)
    names = NAMES[:7]
    colors = ('#2e7d32', '#f9a825', '#c62828')
    for source in SOURCES:
        fig, axes = plt.subplots(1, 2, figsize=(15, 5.5))
        series = [results[(name, source)] for name in names]
        totals = [sum(sum(r[0][n].values()) for n in range(2, 5)) for r in series]
        bottom = [0.0] * len(names)
        for category, color in zip(CATEGORIES, colors):
            values = [100 * sum(r[0][n][category] for n in range(2, 5)) / max(total, 1)
                      for r, total in zip(series, totals)]
            axes[0].bar(names, values, bottom=bottom, color=color, label=category)
            bottom = [a + b for a, b in zip(bottom, values)]
        axes[0].set_ylabel('Доля последовательностей длины 2–4, %')
        axes[0].legend()
        axes[1].bar(names, [100 * r[1] / max(sum(r[0][2].values()), 1) for r in series],
                    color='#1565c0')
        axes[1].set_ylabel('Смены рук на 100 пар символов')
        for ax in axes:
            ax.tick_params(axis='x', labelrotation=35)
            ax.grid(axis='y', alpha=.25)
        fig.suptitle(source)
        fig.tight_layout()
        fig.savefig(directory / (source + '.png'), dpi=150)
        plt.close(fig)


def run(data_dir, plots_dir=None, header=True, output=sys.stdout):
    if output is sys.stdout and hasattr(output, 'reconfigure'):
        output.reconfigure(encoding='utf-8')
    layouts = build_layouts({})
    # readlines оставляет границы строк: окна не соединяют разные лексемы.
    sources = {name: (data_dir / name).open(encoding='utf-8').readlines()
               for name in SOURCES}
    results = {}
    for name in NAMES[:7]:
        mapping = finger_map(layouts[name])
        for source, lines in sources.items():
            results[(name, source)] = analyze_lines(lines, mapping)

    writer = csv.writer(output, lineterminator='\n')
    if header:
        writer.writerow(('раскладка', 'файл', 'длина', 'удобно', 'частично удобно',
                         'неудобно', 'переходов рук'))
    for name in NAMES[:7]:
        for source in SOURCES:
            counts, switches, words, unmapped = results[(name, source)]
            if unmapped:
                print(f'{name} / {source}: символы без клавиши: {dict(unmapped)}',
                      file=sys.stderr)
            for n in range(1, 5):
                writer.writerow((name, source, n, *(counts[n][c] for c in CATEGORIES),
                                 switches if n == 2 else ''))
    if plots_dir is not None:
        plot_results(results, plots_dir)
    return results


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--data-dir', type=Path, default=Path(__file__).resolve().parent)
    parser.add_argument('--plots-dir', type=Path)
    parser.add_argument('--no-header', action='store_true')
    args = parser.parse_args()
    run(args.data_dir, args.plots_dir, not args.no_header)


if __name__ == '__main__':
    main()

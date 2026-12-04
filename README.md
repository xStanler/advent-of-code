# Advent of Code

My solutions to [Advent of Code](https://adventofcode.com/) puzzles, written in C++ and Python.

## Progress

### 2023

| Day | Puzzle | Language | Part 1 | Part 2 |
|----:|--------|----------|:------:|:------:|
| 1 | Trebuchet?! (calibration) | C++ | ✅ | ✅ |
| 2 | Cube Conundrum | Python | ✅ | ✅ |
| 3 | Gear Ratios (engine) | C++ | ✅ | — |
| 9 | Mirage Maintenance (sequences) | C++ | ✅ | ✅ |

### 2026

| Day | Language | Part 1 | Part 2 |
|----:|----------|:------:|:------:|
| 1 | Python | ✅ | ✅ |
| 2 | Python | ✅ | ✅ |
| 3 | C++ | ✅ | ✅ |
| 4 | C++ | ✅ | — |

## Repository layout

```
<year>/
  <day>/
    input.txt          # puzzle input
    test*.txt          # example input from the puzzle description
    *.py / *.cpp       # solutions for part 1 and part 2
    Makefile           # build rules for C++ days
```

2023 uses `Day N/` folders; 2026 uses `day_NN/`.

## Running

### Python

2026 solutions take the input file as an argument:

```sh
cd 2026/day_01
python solve.py input.txt
python solve_pt2.py input.txt
```

2023 solutions read `input.txt` from the current directory:

```sh
cd "2023/Day 2"
python cubesPartOne.py
```

### C++

Requires `g++` with C++17 (2023) or C++20 (2026, uses `<format>`) and `make`.

```sh
cd 2026/day_03
make            # builds s1 and s2
make run-s1     # build and run part 1
make run-s2     # build and run part 2
make clean
```

For 2023 days, `make` builds the executables (e.g. `cp1.exe`, `cp2.exe`), which you then run directly.

C++ solutions read their input from a hard-coded file name in the current
directory (`input.txt`, or `test.txt` while working on a puzzle); change the
path in the source to switch between example and real input.

## Note on inputs

Advent of Code asks that puzzle inputs are not shared publicly. If this
repository is made public, consider removing the `input.txt` files and adding
them to `.gitignore`.

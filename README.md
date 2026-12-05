# Competitive Programming

My solutions to competitive programming problems from various online judges, written since 2017, mostly in C++ with some C and Python.

## Online Judges

| Folder | Judge | Problems | Languages |
|---|---|---:|---|
| [`UVa`](UVa) | [UVa Online Judge](https://onlinejudge.org) | 105 | C++, C, Python |
| [`LightOJ`](LightOJ) | [LightOJ](https://lightoj.com) | 67 | C++ |
| [`HackerRank`](HackerRank) | [HackerRank](https://www.hackerrank.com) | 25 | C++ |
| [`Codeforces`](Codeforces) | [Codeforces](https://codeforces.com) | 17 | C++ |
| [`LeetCode`](LeetCode) | [LeetCode](https://leetcode.com) | 11 | C++, Python |
| [`SPOJ`](SPOJ) | [Sphere Online Judge](https://www.spoj.com) | 8 | C++ |
| [`Timus`](Timus) | [Timus Online Judge](https://acm.timus.ru) | 8 | C++ |
| [`Toph`](Toph) | [Toph](https://toph.co) | 4 | C++ |
| | **Total** | **245** | |

## Naming Convention

Every solution file is named after the judge's problem ID and the official problem title:

```
<Problem ID> - <Problem Title>.<ext>
```

| Judge | Problem ID | Example |
|---|---|---|
| UVa, LightOJ, Timus, LeetCode | Problem number | `UVa/10004 - Bicoloring.cpp` |
| Codeforces | Contest number + problem index | `Codeforces/1914A - Problemsolving Log.cpp` |
| SPOJ | Problem code | `SPOJ/DIVSUM - Divisor Summation.cpp` |
| HackerRank, Toph | No numeric ID, so the title only | `HackerRank/Roads and Libraries.cpp` |

When a problem has more than one solution using different approaches, the approach goes in parentheses at the end of the name:

```
LightOJ/1080 - Binary Simulation (BIT).cpp
LightOJ/1080 - Binary Simulation (Segment Tree).cpp
LightOJ/1080 - Binary Simulation (Segment Tree with Lazy Propagation).cpp
```

Titles keep their official spelling and capitalization. Characters that are awkward in filenames are dropped: trailing periods, `/ \ : * ? " < > |`, and non-ASCII letters.

HackerRank solutions from a specific contest are kept in a subfolder named after the contest, for example `HackerRank/Week of Code 36/`.

## Repository Layout

```
.
├── Codeforces/
├── HackerRank/
├── LeetCode/
├── LightOJ/
├── SPOJ/
├── Timus/
├── Toph/
├── UVa/
└── Misc/          # contest template and small practice snippets
```

## Running a Solution

Most solutions read from standard input and write to standard output.

```bash
# C++
g++ -std=c++17 -O2 -o solution "UVa/10004 - Bicoloring.cpp"
./solution < input.txt

# C
gcc -O2 -o solution "UVa/10300 - Ecological Premium.c"
./solution < input.txt

# Python
python3 "UVa/11094 - Continents.py" < input.txt
```

LeetCode solutions are mostly written as a `Solution` class for the LeetCode editor, without a `main` function.

## Misc

[`Misc/template.cpp`](Misc/template.cpp) is the starter template I use for contests: common macros, a fast input reader, and `fli()` / `flo()` helpers that redirect I/O to `in.txt` / `out.txt` for local testing. `Misc/` also has a few small C++ practice snippets that aren't judge problems.

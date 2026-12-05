# Competitive Programming

My solutions to competitive programming problems from various online judges, written since 2017, mostly in C++ and Python, with some Java, Kotlin, C and others.

## Online Judges

| Folder | Judge | Problems | Languages |
|---|---|---:|---|
| [`LeetCode`](LeetCode) | [LeetCode](https://leetcode.com) | 504 | C++, Python, Java, Kotlin, C#, C, SQL |
| [`HackerRank`](HackerRank) | [HackerRank](https://www.hackerrank.com) | 231 | Python, C++, C, JavaScript |
| [`UVa`](UVa) | [UVa Online Judge](https://onlinejudge.org) | 105 | C++, C, Python |
| [`LightOJ`](LightOJ) | [LightOJ](https://lightoj.com) | 67 | C++ |
| [`Codeforces`](Codeforces) | [Codeforces](https://codeforces.com) | 49 | C++, C# |
| [`SPOJ`](SPOJ) | [Sphere Online Judge](https://www.spoj.com) | 8 | C++ |
| [`Timus`](Timus) | [Timus Online Judge](https://acm.timus.ru) | 8 | C++ |
| [`Toph`](Toph) | [Toph](https://toph.co) | 4 | C++ |
| | **Total** | **976** | |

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

Solutions to the same problem in different languages share the name and differ only by extension, e.g. `LeetCode/1 - Two Sum.cpp` and `LeetCode/1 - Two Sum.py`.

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

LeetCode and HackerRank solutions are written for the judge's online editor, so many contain only the `Solution` class or function and not a full program.


## Misc

[`Misc/template.cpp`](Misc/template.cpp) is the starter template I use for contests: common macros, a fast input reader, and `fli()` / `flo()` helpers that redirect I/O to `in.txt` / `out.txt` for local testing. `Misc/` also has a few small C++ practice snippets that aren't judge problems.

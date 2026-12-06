# Competitive Programming

My solutions to competitive programming problems from various online judges, written since 2017, mostly in C++ and Python, with some Java, Kotlin, C and others.

## Online Judges

| Folder | Judge | Problems | Languages |
|---|---|---:|---|
| [`LeetCode`](LeetCode) | [LeetCode](https://leetcode.com) | 504 | C++, Python, Java, Kotlin, C#, C, SQL |
| [`HackerRank`](HackerRank) | [HackerRank](https://www.hackerrank.com) | 231 | Python, C++, C, JavaScript |
| [`UVa`](UVa) | [UVa Online Judge](https://onlinejudge.org) | 144 | C++, C, Python, Java |
| [`LightOJ`](LightOJ) | [LightOJ](https://lightoj.com) | 79 | C++, Java |
| [`Codeforces`](Codeforces) | [Codeforces](https://codeforces.com) | 60 | C++, C, C# |
| [`neetcode-submissions`](https://github.com/solaimanhosen/neetcode-submissions) | [NeetCode](https://neetcode.io) | 20 | Python |
| [`Misc`](Misc) | [SPOJ](https://www.spoj.com), [Timus](https://acm.timus.ru), [CodeChef](https://www.codechef.com), [Toph](https://toph.co), [UVALive](https://icpcarchive.ecs.baylor.edu) | 33 | C++, C |
| | **Total** | **1071** | |

## Naming Convention

Every solution file is named after the judge's problem ID and the official problem title:

```
<Problem ID> - <Problem Title>.<ext>
```

| Judge | Problem ID | Example |
|---|---|---|
| UVa, LightOJ, LeetCode | Problem number | `UVa/10004 - Bicoloring.cpp` |
| Codeforces | Contest number + problem index | `Codeforces/1914A - Problemsolving Log.cpp` |
| HackerRank | No numeric ID, so the title only | `HackerRank/Roads and Libraries.cpp` |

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
├── UVa/
└── Misc/          # contest template, practice snippets, and solutions from smaller judges
    ├── CodeChef/
    ├── SPOJ/
    ├── Timus/
    ├── Toph/
    └── UVALive/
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

[`Misc/template.cpp`](Misc/template.cpp) is the starter template I use for contests: common macros, a fast input reader, and `fli()` / `flo()` helpers that redirect I/O to `in.txt` / `out.txt` for local testing. `Misc/` also has a few small C++ practice snippets that aren't judge problems, plus solutions from judges I only solved a handful of problems on: [`Timus`](Misc/Timus) (12), [`SPOJ`](Misc/SPOJ) (10), [`CodeChef`](Misc/CodeChef) (6), [`Toph`](Misc/Toph) (4) and [`UVALive`](Misc/UVALive) (1). They follow the same naming convention; SPOJ and CodeChef files use the problem code as the ID, and Toph files use the title only.

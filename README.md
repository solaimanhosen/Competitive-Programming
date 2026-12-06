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

## Profiles

| Judge | Handle |
|---|---|
| LeetCode | [solaimanhosen](https://leetcode.com/u/solaimanhosen/) |
| HackerRank | [solaimanhosen](https://www.hackerrank.com/profile/solaimanhosen) |
| UVa | solaimanhosen |
| LightOJ | [solaimanhosen](https://lightoj.com/user/solaimanhosen) |
| Codeforces | [solaimanhosen](https://codeforces.com/profile/solaimanhosen) |
| Virtual Judge | [panda_boy](https://vjudge.net/user/panda_boy) |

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

Files are named `<Problem ID> - <Problem Title>.<ext>` using the judge's official title, e.g. `UVa/10004 - Bicoloring.cpp` or `Codeforces/1914A - Problemsolving Log.cpp`. HackerRank and Toph have no numeric IDs, so their files use the title only. A second solution to the same problem with a different approach adds it in parentheses, e.g. `LightOJ/1080 - Binary Simulation (Segment Tree).cpp`.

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

[`Misc/template.cpp`](Misc/template.cpp) is the starter template I use for contests: common macros, a fast input reader, and `fli()` / `flo()` helpers that redirect I/O to `in.txt` / `out.txt` for local testing. `Misc/` also has a few small C++ practice snippets that aren't judge problems, plus solutions from judges I only solved a handful of problems on: [`Timus`](Misc/Timus) (12), [`SPOJ`](Misc/SPOJ) (10), [`CodeChef`](Misc/CodeChef) (6), [`Toph`](Misc/Toph) (4) and [`UVALive`](Misc/UVALive) (1). SPOJ and CodeChef files use the problem code as the ID.

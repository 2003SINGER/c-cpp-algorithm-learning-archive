# C/C++ Algorithm Learning Archive

> **Time range:** September 2025 to May 2026  
> **Publicly organized:** August 2026

A personal archive of early C/C++ practice, online-judge solutions, and introductory algorithm-contest training. It records a learning path rather than a polished algorithm library: files are largely kept in their original standalone form, including unfinished attempts and uneven coding style.

## Contents

| Directory | Scope | Files |
| --- | --- | ---: |
| `foundations/c-cpp-basics/` | C and C++ language exercises: expressions, arrays, functions, and small utilities | 20 |
| `online-judge/luogu/` | Individual online-judge solutions, mainly data structures, graphs, dynamic programming, strings, and basic number handling | 57 |
| `contest-training/` | Introductory contest-training attempts and local practice solutions | 19 |

Each source file is an independent program with its own `main` function. They are not meant to be built together as one executable.

## Build and run one file

Use a C++20-capable compiler for `.cpp` files and a C compiler for `.c` files. For example:

```bash
# C++
g++ -std=gnu++20 -Wall -Wextra online-judge/luogu/P4779.cpp -o p4779
./p4779 < input.txt

# C
gcc -std=c17 -Wall -Wextra foundations/c-cpp-basics/7.1.c -o sort_three
./sort_three
```

Some files are explicitly named as drafts or unfinished attempts. They are retained as learning records and may not satisfy an original online judge or contest requirement.

## Scope and curation

The original private directory remains unchanged. This public copy intentionally excludes:

- compiler outputs, CMake build directories, and IDE state;
- original contest question PDFs, slides, sample archives, and browser screenshots;
- course submission templates, submission instructions, and documents containing personal or class-related information;
- duplicate event copies of source files already represented in the practice archive;
- AI conversations, prompts, and generated workflow artifacts.

The original problem statements are not republished here. Filenames such as `P4779.cpp` are retained only as solution identifiers. See [THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md) for details.

## License

The selected source code is available under the [MIT License](LICENSE).
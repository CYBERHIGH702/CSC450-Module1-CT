# CSC450 Module 1 Critical Thinking

Tristan Hicks
CSC450 Programming III, Colorado State University Global
Professor Reginald Haseltine
December 20, 2026

## Programs

| File | Description |
|------|-------------|
| `PersonInfo.cpp` | Console application that displays a fictional person's first name, last name, street address, city, and zip code. Fields are stored as `std::string` in a `Person` struct. |
| `CSC450_CT1_mod1-1.cpp` | Provided program 1 with all syntax errors corrected. A "Corrections made" comment block at the top lists each fix. |
| `CSC450_CT1_mod1-2.cpp` | Provided program 2 with all syntax errors corrected, including printing `myMoney` as `1000.50`. A "Corrections made" comment block at the top lists each fix. |

The original, uncorrected files are kept in `provided/` for reference.
Sample run output for each program is in `outputs/`.

## Build and Run

Requires a C++17 compiler (tested with MinGW-w64 g++ 16.2.0 on Windows).
Each program is a separate, standalone source file.

```
g++ -std=c++17 -Wall -Wextra -pedantic PersonInfo.cpp -o PersonInfo
g++ -std=c++17 -Wall -Wextra -pedantic CSC450_CT1_mod1-1.cpp -o CSC450_CT1_mod1-1
g++ -std=c++17 -Wall -Wextra -pedantic CSC450_CT1_mod1-2.cpp -o CSC450_CT1_mod1-2

./PersonInfo
./CSC450_CT1_mod1-1
./CSC450_CT1_mod1-2
```

All three compile with no errors or warnings using the flags above.

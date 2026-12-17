# CSC450 Module 1 Critical Thinking: Console Application and Syntax Corrections

Tristan Hicks
CSC450 Programming III, Colorado State University Global
Professor Reginald Haseltine
December 20, 2026

---

## 1. Pseudocode

### 1.1 PersonInfo.cpp (Console Application)

```
BEGIN PersonInfo
    DEFINE STRUCTURE Person
        firstName      AS STRING
        lastName       AS STRING
        streetAddress  AS STRING
        city           AS STRING
        zipCode        AS STRING   // text, so leading zeros are kept
    END STRUCTURE

    FUNCTION printField(label, value)
        SET labelWidth TO 18
        DISPLAY label LEFT-ALIGNED IN A COLUMN OF labelWidth CHARACTERS
        DISPLAY value
        DISPLAY NEWLINE
    END FUNCTION

    FUNCTION displayPerson(person)          // passed by constant reference
        DISPLAY "=================================="
        DISPLAY "   Contact Information"
        DISPLAY "=================================="
        CALL printField("First Name:",     person.firstName)
        CALL printField("Last Name:",      person.lastName)
        CALL printField("Street Address:", person.streetAddress)
        CALL printField("City:",           person.city)
        CALL printField("Zip Code:",       person.zipCode)
        DISPLAY "=================================="
    END FUNCTION

    FUNCTION main
        CREATE person AS Person
        SET person.firstName     TO "Jordan"
        SET person.lastName      TO "Rivera"
        SET person.streetAddress TO "1450 Elm Street"
        SET person.city          TO "Denver"
        SET person.zipCode       TO "80202"
        CALL displayPerson(person)
        RETURN 0
    END FUNCTION
END PersonInfo
```

### 1.2 CSC450_CT1_mod1-1.cpp (Corrected)

```
BEGIN mod1-1
    INCLUDE <iostream>               // <conio.h> removed (non-standard)
    USE namespace std

    FUNCTION main
        DISPLAY "Welcome to this C++ Program" FOLLOWED BY NEWLINE
        DISPLAY "I have corrected all errors for this program." FOLLOWED BY NEWLINE
        // No console pause is needed; the output stays visible in the IDE console
        RETURN 0
    END FUNCTION
END mod1-1
```

### 1.3 CSC450_CT1_mod1-2.cpp (Corrected)

```
BEGIN mod1-2
    INCLUDE <iomanip>                // fixed and setprecision
    INCLUDE <iostream>               // <conio.h> removed (non-standard)
    USE namespace std

    FUNCTION main
        SET myMoney TO 1000.50 AS DOUBLE
        DISPLAY "Please be sure to correct all syntax errors in this program" FOLLOWED BY NEWLINE
        DISPLAY "I have corrected all errors for this program." FOLLOWED BY NEWLINE
        DISPLAY " The total amount of money available is = "
        DISPLAY myMoney IN FIXED NOTATION WITH 2 DECIMAL PLACES FOLLOWED BY NEWLINE
        RETURN 0
    END FUNCTION
END mod1-2
```

---

## 2. Syntax Corrections

Line numbers refer to the original files as provided by the instructor.

### 2.1 CSC450_CT1_mod1-1.cpp

| Line | Original Code | Problem | Correction |
|------|---------------|---------|------------|
| 1-2 | `/* Simple Program with a few Errors for Correction` ... `Please be sure to correct all outlined errors.` | The block comment is opened with `/*` but never closed with `*/`. Everything after `/*`, including the `#include` lines and `main()`, becomes part of the comment, and g++ stops with `error: unterminated comment`. | Added `*/` at the end of line 2 to close the comment. |
| 6 | `#include<conio.h>` | `<conio.h>` is a non-standard, compiler-specific console header. It is not part of the C++ standard library and is unavailable on Linux, macOS, and many compilers. MinGW happens to ship it, so it does not stop the build on Windows, but nothing in the program uses it. | Removed the include; only `#include <iostream>` remains. |
| 8 | `Standard namespace declaration` | Plain English text outside of a comment. The compiler reads it as undeclared identifiers and reports a syntax error. | Changed to `// Standard namespace declaration`. |
| 11 | `Main Function` | Plain text outside of a comment; causes a syntax error before `int main()`. | Changed to `// Main Function`. |
| 15 | `//Standard Ouput Statement` | Spelling error in the comment ("Ouput"). Not a compile error, but corrected for readability. | Changed to `// Standard Output Statement`. |
| 18 | `cout<<I have corrected all errors for this program. <<endl;` | The message is not enclosed in double quotes, so the compiler attempts to parse each word as an identifier and reports `'I' was not declared in this scope`. | Changed to `cout << "I have corrected all errors for this program." << endl;` |
| 22-24 | `//Main Function return Statement` (no statement follows) | The comment announces a return statement that does not exist. Standard C++ allows `main()` to fall off the end, but an explicit return makes the program's exit status clear and matches the comment. | Added `return 0;` after the comment. |

### 2.2 CSC450_CT1_mod1-2.cpp

| Line | Original Code | Problem | Correction |
|------|---------------|---------|------------|
| 4 | `#include<conio.h>` | Non-standard, non-portable header that the program does not use. | Removed the include. Added `#include <iomanip>` for currency formatting. |
| 6 | `Standard namespace declaration` | Plain text outside of a comment; syntax error. | Changed to `// Standard namespace declaration`. |
| 9 | `Main Function` | Plain text outside of a comment; syntax error. | Changed to `// Main Function`. |
| 16 | `Standard Ouput Statement` | Plain text outside of a comment inside `main()`; syntax error. Also misspelled. | Changed to `// Standard Output Statement`. |
| 17 | `cout"Please be sure to correct all syntax errors in this program"<<endl;` | The stream insertion operator `<<` is missing between `cout` and the string literal, so g++ reports `expected ';' before string constant`. | Changed to `cout << "Please be sure to correct all syntax errors in this program" << endl;` |
| 19 | `cout<<"I have corrected all errors for this program. <<endl;` | The string literal is never closed. The compiler reports a missing terminating `"` character, and `<<endl;` is swallowed into the literal. | Added the closing quote: `cout << "I have corrected all errors for this program." << endl;` |
| 21 | `cout<<" The total amount of money available is = "<<   <<endl;` | Two `<<` operators appear with no operand between them, so g++ reports `expected primary-expression before '<<' token`. The comment on line 13 states that `myMoney` should be printed. | Inserted `myMoney` with `fixed << setprecision(2)` so the value prints as `1000.50` rather than `1000.5`. |
| 25 | `Main Function return Statement` | Plain text outside of a comment; syntax error before `return 0;`. | Changed to `// Main Function return Statement`. |

---

## 3. Programming Analysis

Although the three programs are small, they illustrate several classes of vulnerability that commonly arise in C++ when textual and numeric data are handled carelessly. The most significant risk involves string manipulation. Had the person record been stored in C-style character arrays, such as `char city[10]`, and filled with `strcpy`, `scanf("%s")`, or (before C++20) `cin >> city`, none of those operations would check that the incoming text fits the destination. A city name of ten or more characters would write past the end of the array and corrupt adjacent memory, the classic buffer overflow described in CWE-120 (MITRE Corporation, n.d.). Such an overflow can crash the program, silently change neighboring variables, or allow an attacker to overwrite a return address and run arbitrary code. The SEI CERT C++ Coding Standard rates this defect, rule STR50-CPP, as high severity and likely to be exploited (Carnegie Mellon University Software Engineering Institute, n.d.).

Partial fixes create problems of their own. `strncpy` does not append `'\0'` when the source fills the buffer, so a later `strlen` or `cout <<` reads past the end of the array until it happens to find a zero byte. Limiting input with `cin.width()` prevents the overflow, but the limit resets after each read, so a second unguarded read can still overflow, and text that is cut short loses information (Carnegie Mellon University Software Engineering Institute, n.d.); a street address truncated to fit a buffer may name a different street entirely. Even `std::string` is not automatically safe: `operator[]` performs no bounds checking, so an off-by-one index into a name is undefined behavior, whereas `at()` throws `std::out_of_range` (cppreference.com, n.d.).

The PersonInfo program reduces these risks by storing every field in `std::string`, which tracks its own length, manages its memory automatically, and grows as text is assigned or read with `std::getline` (cppreference.com, n.d.). Because there is no fixed-size buffer, there is nothing to overflow, and CERT identifies `std::string` as the preferred solution (Carnegie Mellon University Software Engineering Institute, n.d.). If the program later accepts user input, validation is still required: lengths should be capped, the zip code should be confirmed to contain exactly five digits, and failed reads should be detected with `cin.fail()` before the data is used. Keeping the zip code as text rather than an `int` also prevents leading zeros, such as those in 02134, from being lost.

Numeric representation is a second concern. In mod1-2, `myMoney` is a `double`. Binary floating point cannot represent most decimal fractions exactly, so repeated arithmetic on currency accumulates rounding error. The value 1000.50 happens to be exact, but 0.10 is not. The corrected program formats output with `fixed` and `setprecision(2)`, which fixes the display only; an application that calculates with money should store integer cents (for example, `long long cents = 100050;`) or use a fixed-point decimal type.

Finally, the original files depended on `<conio.h>`, a non-standard header that ties the code to one platform. Removing it, initializing every variable at declaration, and compiling with `-Wall -Wextra -pedantic` (plus `-Wconversion` to catch implicit narrowing conversions) let the compiler flag many defects before the program runs. Together, these practices make the programs safer foundations for later, input-driven versions.

---

## References

Carnegie Mellon University Software Engineering Institute. (n.d.). *STR50-CPP. Guarantee that storage for strings has sufficient space for character data and the null terminator*. SEI CERT C++ Coding Standard. https://cmu-sei.github.io/secure-coding-standards/sei-cert-cpp-coding-standard/rules/characters-and-strings-str/str50-cpp/

cppreference.com. (n.d.). *std::basic_string*. https://en.cppreference.com/cpp/string/basic_string

MITRE Corporation. (n.d.). *CWE-120: Buffer copy without checking size of input*. Common Weakness Enumeration. https://cwe.mitre.org/data/definitions/120.html

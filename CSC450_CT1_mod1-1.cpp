/*
 * File:    CSC450_CT1_mod1-1.cpp
 * Author:  Tristan Hicks
 * Course:  CSC450 Programming III
 * Assign:  Module 1 Critical Thinking - Part 2: Syntax Corrections
 * Prof:    Professor Reginald Haseltine
 * Date:    December 20, 2026
 *
 * Corrections made (line numbers refer to the original provided file):
 *  1. Lines 1-2:  The block comment opened with slash-star was never closed,
 *                 so the compiler treated the rest of the file as a
 *                 comment. Added the closing star-slash.
 *  2. Line 6:     Removed #include<conio.h>. It is a non-standard,
 *                 compiler-specific header (old DOS/Windows console I/O)
 *                 that is not part of the C++ standard library and is not
 *                 available on Linux, macOS, or many compilers. Nothing in
 *                 the program used it, so it was removed for portability.
 *  3. Line 8:     "Standard namespace declaration" was plain text, not a
 *                 comment. Added // so it is a comment.
 *  4. Line 11:    "Main Function" was plain text, not a comment. Added //.
 *  5. Line 15:    Fixed the spelling of "Ouput" to "Output" in the comment
 *                 (cosmetic only, not a compile error).
 *  6. Line 18:    The message I have corrected all errors for this
 *                 program. was not inside double quotes, so the compiler
 *                 tried to read it as identifiers. Wrapped it in quotes
 *                 to make it a string literal.
 *  7. Lines 22-24: The "Main Function return Statement" comment had no
 *                 statement after it. Added return 0; so main() reports
 *                 successful completion explicitly.
 *
 * Formatting only (not compile errors): indentation set to 4 spaces and
 * spaces added around << and after #include for readability.
 */

/* Simple Program with a few Errors for Correction
   Please be sure to correct all outlined errors. */

#include <iostream>
// <conio.h> removed: non-standard header, not needed and not portable.

// Standard namespace declaration
using namespace std;

// Main Function
// Prints the two program messages and returns 0 to report success.
int main()
{

    // Standard Output Statement
    cout << "Welcome to this C++ Program" << endl;

    cout << "I have corrected all errors for this program." << endl;

    // Wait For Output Screen
    // (No pause is needed: the Eclipse console and a terminal window
    //  keep the output visible after the program ends.)

    // Main Function return Statement
    return 0;
}

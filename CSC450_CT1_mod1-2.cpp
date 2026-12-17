/*
 * File:    CSC450_CT1_mod1-2.cpp
 * Author:  Tristan Hicks
 * Course:  CSC450 Programming III
 * Assign:  Module 1 Critical Thinking - Part 3: Syntax Corrections
 * Prof:    Professor Reginald Haseltine
 * Date:    December 20, 2026
 *
 * Corrections made (line numbers refer to the original provided file):
 *  1. Line 4:  Removed #include<conio.h>. It is a non-standard,
 *              compiler-specific header that is not part of the C++
 *              standard library and is not available on all compilers.
 *              Nothing in the program used it, so it was removed.
 *  2. Line 6:  "Standard namespace declaration" was plain text, not a
 *              comment. Added // so it is a comment.
 *  3. Line 9:  "Main Function" was plain text, not a comment. Added //.
 *  4. Line 16: "Standard Ouput Statement" was plain text, not a comment.
 *              Added // (and fixed the spelling to "Output").
 *  5. Line 17: cout"Please be ..." was missing the << insertion operator
 *              between cout and the string. Added <<.
 *  6. Line 19: The string "I have corrected all errors for this program.
 *              was never closed, so the closing quote was missing and
 *              << endl; was swallowed into the literal. Added the closing
 *              double quote before << endl.
 *  7. Line 21: The statement had an empty insertion (<<   <<) where a
 *              value was expected. Inserted myMoney, as the comment on
 *              line 13 says it should be printed. Used std::fixed with
 *              std::setprecision(2) (from <iomanip>, added) so the amount
 *              prints as currency: 1000.50 instead of 1000.5.
 *  8. Line 25: "Main Function return Statement" was plain text, not a
 *              comment. Added //.
 *
 * Formatting only (not compile errors): indentation set to 4 spaces and
 * spaces added around << and after #include for readability.
 */

#include <iomanip>   // std::fixed and std::setprecision for money output
#include <iostream>
// <conio.h> removed: non-standard header, not needed and not portable.

// Standard namespace declaration
using namespace std;

// Main Function
// Prints the two messages and the formatted money amount, then returns 0.
int main()
{

    double myMoney = 1000.50;  // this should be printed out


    // Standard Output Statement
    cout << "Please be sure to correct all syntax errors in this program" << endl;

    cout << "I have corrected all errors for this program." << endl;

    cout << " The total amount of money available is = "
         << fixed << setprecision(2) << myMoney << endl;

    // Wait For Output Screen
    // (No pause is needed: the Eclipse console and a terminal window
    //  keep the output visible after the program ends.)

    // Main Function return Statement
    return 0;
}

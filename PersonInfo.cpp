/**
 * @file    PersonInfo.cpp
 * @author  Tristan Hicks
 * @course  CSC450 Programming III
 * @assign  Module 1 Critical Thinking - Part 1: Console Application
 * @prof    Professor Reginald Haseltine
 * @date    December 20, 2026
 *
 * @brief   Simple console application that displays the contact
 *          information of a fictional person: first name, last name,
 *          street address, city, and zip code.
 *
 * Design notes:
 *  - Every field is stored in a std::string instead of a fixed-size
 *    char array. std::string manages its own memory and grows as
 *    needed, so there is no risk of writing past the end of a buffer
 *    (the classic strcpy/gets overflow problem with C-style strings).
 *  - The zip code is kept as a std::string, not an int. A zip code is
 *    an identifier, not a number used in math, and storing it as an
 *    int would silently drop leading zeros (for example 02134 would
 *    print as 2134).
 *  - Only standard headers are used (no <conio.h>), so the program
 *    builds with any C++17 compiler.
 *
 * Build: g++ -std=c++17 -Wall -Wextra -pedantic PersonInfo.cpp -o PersonInfo
 */

#include <iomanip>
#include <iostream>
#include <string>

/**
 * @brief Holds the contact information for one person.
 *
 * All members are std::string so the text is stored safely with
 * automatic memory management and bounds handled by the library.
 */
struct Person {
    std::string firstName;      ///< Given name
    std::string lastName;       ///< Family name
    std::string streetAddress;  ///< House number and street
    std::string city;           ///< City name
    std::string zipCode;        ///< Zip code kept as text to preserve leading zeros
};

/**
 * @brief Prints one labeled line of output with the label left-aligned
 *        in a fixed-width column so all values line up.
 *
 * @param label The field name to show (for example "First Name:").
 * @param value The field value to show next to the label.
 */
void printField(const std::string& label, const std::string& value) {
    const int labelWidth = 18;  // wide enough for the longest label
    std::cout << std::left << std::setw(labelWidth) << label << value << '\n';
}

/**
 * @brief Displays every field of a Person in a labeled, aligned block.
 *
 * The Person is passed by const reference so no copy is made and the
 * function cannot change the caller's data.
 *
 * @param person The person whose information will be displayed.
 */
void displayPerson(const Person& person) {
    std::cout << "==================================\n";
    std::cout << "   Contact Information\n";
    std::cout << "==================================\n";
    printField("First Name:", person.firstName);
    printField("Last Name:", person.lastName);
    printField("Street Address:", person.streetAddress);
    printField("City:", person.city);
    printField("Zip Code:", person.zipCode);
    std::cout << "==================================\n";
}

/**
 * @brief Program entry point. Builds a fictional Person and displays it.
 *
 * @return 0 when the program finishes successfully.
 */
int main() {
    // Fictional person used for the demonstration
    Person person;
    person.firstName = "Jordan";
    person.lastName = "Rivera";
    person.streetAddress = "1450 Elm Street";
    person.city = "Denver";
    person.zipCode = "80202";

    displayPerson(person);

    return 0;
}

/*
 * Program: 02_char_case_conversion.cpp
 * Folder:  02_cctype_Character_Functions/
 * Purpose: Demonstrates tolower() and toupper() from <cctype> on single
 *          characters and on a full string.
 *
 * Concept Summary:
 * - Header Required: `#include <cctype>`
 * - tolower(c) -> Converts uppercase ('A'–'Z') to lowercase ('a'–'z').
 * - toupper(c) -> Converts lowercase ('a'–'z') to uppercase ('A'–'Z').
 * - Digits, spaces, and punctuation are left unchanged.
 * - Note: Both functions return an `int` (ASCII code). Use `char(...)`
 *   when printing directly so you see the letter instead of its number.
 */

#include <iostream>
#include <cctype>   // For tolower(), toupper()
#include <string>   // For string and getline()
using namespace std;

int main() {
    // 1. Single-character examples
    cout << "Single-character conversions:" << endl;
    cout << "  tolower('A') -> '" << char(tolower('A')) << "'" << endl;
    cout << "  toupper('z') -> '" << char(toupper('z')) << "'" << endl;
    cout << "  tolower('5') -> '" << char(tolower('5')) << "' (unchanged)" << endl;
    cout << "  toupper('!') -> '" << char(toupper('!')) << "' (unchanged)" << endl;
    cout << "----------------------------------------" << endl;

    // 2. Converting an entire string
    string text;
    cout << "Enter a word or sentence: ";
    getline(cin, text);

    string upperText = text;
    string lowerText = text;

    for (int i = 0; i < text.length(); i++) {
        upperText[i] = toupper(text[i]);
        lowerText[i] = tolower(text[i]);
    }

    cout << "\nOriginal:  " << text << endl;
    cout << "Uppercase: " << upperText << endl;
    cout << "Lowercase: " << lowerText << endl;

    return 0;
}

/*
 * EXPECTED OUTPUT (if user enters: Hello CS201!):
 *   Single-character conversions:
 *     tolower('A') -> 'a'
 *     toupper('z') -> 'Z'
 *     tolower('5') -> '5' (unchanged)
 *     toupper('!') -> '!' (unchanged)
 *   ----------------------------------------
 *   Enter a word or sentence: Hello CS201!
 *
 *   Original:  Hello CS201!
 *   Uppercase: HELLO CS201!
 *   Lowercase: hello cs201!
 */

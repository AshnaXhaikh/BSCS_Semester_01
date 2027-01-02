/*
 * Program: 01_char_testing_functions.cpp
 * Folder:  02_cctype_Character_Functions/
 * Purpose: Demonstrates the core character-testing functions from <cctype>:
 *          isdigit(), isalpha(), isalnum(), islower(), and isupper().
 *
 * Concept Summary:
 * - Header Required: `#include <cctype>` (or `<ctype.h>` in C).
 *   Forgetting this header causes compiler errors about undeclared functions.
 * - All five functions answer a YES/NO question about a single character:
 *     1. isdigit(c) -> True if `c` is a digit character ('0'–'9').
 *     2. isalpha(c) -> True if `c` is a letter ('a'–'z' or 'A'–'Z').
 *     3. isalnum(c) -> True if `c` is alphanumeric (letter OR digit).
 *     4. islower(c) -> True if `c` is a lowercase letter ('a'–'z').
 *     5. isupper(c) -> True if `c` is an uppercase letter ('A'–'Z').
 * - Return Value Note:
 *     These functions return a non-zero `int` for TRUE and `0` for FALSE
 *     (not strictly `1` or `0` on every compiler). In an `if` statement,
 *     any non-zero value is treated as TRUE. Printing `(fn(c) ? "Yes" : "No")`
 *     gives clean, readable output.
 * - Safety Habit:
 *     Cast `char` to `unsigned char` before passing it to `<cctype>` functions
 *     to avoid undefined behavior on extended/negative char values.
 */

#include <iostream>
#include <cctype>   // Required for isdigit(), isalpha(), isalnum(), islower(), isupper()
using namespace std;

void testCharacter(char ch); 

int main() {
    // 1. Test a few representative characters
    testCharacter('7');
    testCharacter('a');
    testCharacter('Z');
    testCharacter('!');

    // 2. Interactive test with user input
    char userChar;
    cout << "Enter a single character to test: ";
    cin >> userChar;
    cout << endl;

    testCharacter(userChar);

    return 0;
}
void testCharacter(char ch) {
    unsigned char c = static_cast<unsigned char>(ch);

    cout << "Testing character '" << ch << "' (ASCII " << int(c) << "):" << endl;
    cout << "  isdigit: " << (isdigit(c) ? "Yes" : "No") << endl;
    cout << "  isalpha: " << (isalpha(c) ? "Yes" : "No") << endl;
    cout << "  isalnum: " << (isalnum(c) ? "Yes" : "No") << endl;
    cout << "  islower: " << (islower(c) ? "Yes" : "No") << endl;
    cout << "  isupper: " << (isupper(c) ? "Yes" : "No") << endl;
    cout << "----------------------------------------" << endl;
}

/*
 * DEV-C++ SETUP:
 *   1. Save this file inside:
 *        CS201_Lecture16_Character_and_String_Handling/02_cctype_Character_Functions/
 *      as `01_char_testing_functions.cpp`.
 *   2. Press F11 (Compile & Run).
 *
 * EXPECTED OUTPUT (if user enters '@'):
 *   Testing character '7' (ASCII 55):
 *     isdigit: Yes
 *     isalpha: No
 *     isalnum: Yes
 *     islower: No
 *     isupper: No
 *   ----------------------------------------
 *   Testing character 'a' (ASCII 97):
 *     isdigit: No
 *     isalpha: Yes
 *     isalnum: Yes
 *     islower: Yes
 *     isupper: No
 *   ----------------------------------------
 *   Testing character 'Z' (ASCII 90):
 *     isdigit: No
 *     isalpha: Yes
 *     isalnum: Yes
 *     islower: No
 *     isupper: Yes
 *   ----------------------------------------
 *   Testing character '!' (ASCII 33):
 *     isdigit: No
 *     isalpha: No
 *     isalnum: No
 *     islower: No
 *     isupper: No
 *   ----------------------------------------
 *   Enter a single character to test: @
 *
 *   Testing character '@' (ASCII 64):
 *     isdigit: No
 *     isalpha: No
 *     isalnum: No
 *     islower: No
 *     isupper: No
 *   ----------------------------------------
 *
 * DRY-RUN TRACE (for '7', 'a', 'Z', '!'):
 *   - '7' (ASCII 55): digit -> isdigit=Yes, isalnum=Yes; others=No.
 *   - 'a' (ASCII 97): lowercase letter -> isalpha=Yes, isalnum=Yes, islower=Yes; others=No.
 *   - 'Z' (ASCII 90): uppercase letter -> isalpha=Yes, isalnum=Yes, isupper=Yes; others=No.
 *   - '!' (ASCII 33): punctuation -> all five return 0 (No).
 */

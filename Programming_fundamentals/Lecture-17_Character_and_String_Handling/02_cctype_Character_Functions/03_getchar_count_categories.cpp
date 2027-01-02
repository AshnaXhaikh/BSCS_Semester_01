/*
 * Program: 03_getchar_count_categories.cpp
 * Folder:  02_cctype_Character_Functions/
 * Purpose: Reads a line of input character-by-character using getchar() and
 *          counts lowercase letters, uppercase letters, digits, spaces, and
 *          other characters (punctuation/symbols).
 *
 * Concept Summary:
 * - Header Required:
 *     #include <cctype>  -> for islower(), isupper(), isdigit(), isspace()
 *     #include <cstdio>  -> for getchar() and EOF
 * - Why `getchar()` instead of `cin`?
 *     `cin` skips spaces and ignores the Enter key ('\n'). `getchar()` reads
 *     every single character from the keyboard buffer, including spaces and '\n'.
 * - Why `int c;` instead of `char c;`?
 *     `getchar()` returns an `int` so it can safely return `EOF` (-1) when
 *     input ends without colliding with any normal character.
 * - Understanding `while ((c = getchar()) != '\n' && c != EOF)`:
 *     In C/C++, an assignment statement returns the value that was assigned.
 *     So `c = getchar()` reads a character, stores it in `c`, and immediately
 *     checks if it is '\n' (Enter) or EOF.
 */

#include <iostream>
#include <cctype>   // For islower(), isupper(), isdigit(), isspace()
#include <cstdio>   // For getchar() and EOF
using namespace std;

int main() {
    int lc = 0;      // lowercase count
    int uc = 0;      // uppercase count
    int dig = 0;     // digit count
    int spaces = 0;  // space/whitespace count
    int others = 0;  // punctuation/symbols count

    int c;

    cout << "Enter a sentence and press Enter: ";

    while ((c = getchar()) != '\n' && c != EOF) {
        if (islower(c))
            lc++;
        else if (isupper(c))
            uc++;
        else if (isdigit(c))
            dig++;
        else if (isspace(c))
            spaces++;
        else
            others++;
    }

    cout << "\n--- Character Category Counts ---" << endl;
    cout << "Lowercase letters: " << lc << endl;
    cout << "Uppercase letters: " << uc << endl;
    cout << "Digits:            " << dig << endl;
    cout << "Spaces:            " << spaces << endl;
    cout << "Other (symbols):   " << others << endl;

    return 0;
}

/*
 * DEV-C++ SETUP:
 *   1. Save this file inside:
 *        CS201_Lecture16_Character_and_String_Handling/02_cctype_Character_Functions/
 *      as `03_getchar_count_categories.cpp`.
 *   2. Press F11 (Compile & Run).
 *
 * EXPECTED OUTPUT (if user enters: Hello CS201!):
 *   Enter a sentence and press Enter: Hello CS201!
 *
 *   --- Character Category Counts ---
 *   Lowercase letters: 4
 *   Uppercase letters: 3
 *   Digits:            3
 *   Spaces:            1
 *   Other (symbols):   1
 *
 * DRY-RUN TRACE (for "Hello CS201!"):
 *   'H' -> isupper  -> uc = 1
 *   'e' -> islower  -> lc = 1
 *   'l' -> islower  -> lc = 2
 *   'l' -> islower  -> lc = 3
 *   'o' -> islower  -> lc = 4
 *   ' ' -> isspace  -> spaces = 1
 *   'C' -> isupper  -> uc = 2
 *   'S' -> isupper  -> uc = 3
 *   '2' -> isdigit  -> dig = 1
 *   '0' -> isdigit  -> dig = 2
 *   '1' -> isdigit  -> dig = 3
 *   '!' -> else     -> others = 1
 *   '\n' -> loop condition becomes FALSE -> stops and prints totals.
 */

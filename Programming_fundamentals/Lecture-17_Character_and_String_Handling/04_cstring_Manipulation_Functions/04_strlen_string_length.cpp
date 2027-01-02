/*
 * Program: 04_strlen_string_length.cpp
 * Folder:  04_cstring_Manipulation_Functions/
 * Purpose: Demonstrates how to find the length of a C-string using strlen()
 *          from <cstring>, and highlights the difference between strlen() and
 *          sizeof().
 *
 * Concept Summary:
 * - Header Required: `#include <cstring>` (or `<string.h>` in C).
 * - What does `strlen(str)` do?
 *     Counts the number of characters in a C-string starting from index 0,
 *     STOPPING before the null terminator `'\0'`.
 *     (Does NOT count `'\0'` itself.)
 * - Exam Gotcha: `strlen()` vs. `sizeof()`
 *     - `strlen(arr)` -> Number of VISIBLE characters before `'\0'`.
 *     - `sizeof(arr)` -> Total MEMORY SIZE (bytes) allocated for the array,
 *                        including `'\0'` and any unused space.
 *     Example: `char word[20] = "Hello";`
 *              - `strlen(word)` = 5
 *              - `sizeof(word)` = 20
 * - Return Type Note:
 *     `strlen()` returns `size_t` (an unsigned integer).
 */

#include <iostream>
#include <cstring>   // Required for strlen()
using namespace std;

int main() {
    // 1. Basic strlen() on a normal string and a string with spaces
    char word[]     = "CS201";
    char sentence[] = "Hello World!";
    char empty[]    = "";

    cout << "--- strlen() ---" << endl;
    cout << "strlen(\"CS201\")        = " << strlen(word)     << endl;
    cout << "strlen(\"Hello World!\") = " << strlen(sentence) << " (spaces count!)" << endl;
    cout << "strlen(\"\")             = " << strlen(empty)    << " (empty string)" << endl;
    cout << "----------------------------------------" << endl;

    // 2. strlen() vs. sizeof() (Very common CS201 exam question!)
    char buffer[20] = "Hello";

    cout << "--- strlen() vs. sizeof() ---" << endl;
    cout << "buffer = \"Hello\" inside char buffer[20]" << endl;
    cout << "strlen(buffer) = " << strlen(buffer) << " (characters before '\\0')" << endl;
    cout << "sizeof(buffer) = " << sizeof(buffer) << " (total bytes allocated)" << endl;
    cout << "----------------------------------------" << endl;

    // 3. Manual implementation ("Anti-Ratta": how strlen() works under the hood)
    int manualLength = 0;
    while (buffer[manualLength] != '\0') {
        manualLength++;
    }
    cout << "--- Manual Length Count ---" << endl;
    cout << "Counted manually: " << manualLength << endl;

    return 0;
}

/*
 * DEV-C++ SETUP:
 *   1. Save this file inside:
 *        CS201_Lecture16_Character_and_String_Handling/04_cstring_Manipulation_Functions/
 *      as `04_strlen_string_length.cpp`.
 *   2. Press F11 (Compile & Run). No command-line parameters are needed.
 *
 * EXPECTED OUTPUT:
 *   --- strlen() ---
 *   strlen("CS201")        = 5
 *   strlen("Hello World!") = 12 (spaces count!)
 *   strlen("")             = 0 (empty string)
 *   ----------------------------------------
 *   --- strlen() vs. sizeof() ---
 *   buffer = "Hello" inside char buffer[20]
 *   strlen(buffer) = 5 (characters before '\0')
 *   sizeof(buffer) = 20 (total bytes allocated)
 *   ----------------------------------------
 *   --- Manual Length Count ---
 *   Counted manually: 5
 *
 * DRY-RUN TRACE:
 *   - Step 1 (strlen):
 *     - "CS201"        -> 'C'(1),'S'(2),'2'(3),'0'(4),'1'(5), stops at '\0' -> 5.
 *     - "Hello World!" -> counts all letters, space, and '!' before '\0' -> 12.
 *     - ""             -> index 0 is immediately '\0' -> 0.
 *
 *   - Step 2 (strlen vs. sizeof on char buffer[20] = "Hello"):
 *     - strlen(buffer) stops at index 5 ('\0') -> returns 5.
 *     - sizeof(buffer) returns total array capacity in bytes -> 20.
 *
 *   - Step 3 (Manual while loop on "Hello"):
 *     - index 0 ('H') != '\0' -> manualLength = 1
 *     - index 1 ('e') != '\0' -> manualLength = 2
 *     - index 2 ('l') != '\0' -> manualLength = 3
 *     - index 3 ('l') != '\0' -> manualLength = 4
 *     - index 4 ('o') != '\0' -> manualLength = 5
 *     - index 5 ('\0') -> loop stops -> prints 5.
 */

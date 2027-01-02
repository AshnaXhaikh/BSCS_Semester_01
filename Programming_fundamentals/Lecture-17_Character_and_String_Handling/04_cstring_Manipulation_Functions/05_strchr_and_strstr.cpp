/*
 * Program: 05_strchr_and_strstr.cpp
 * Folder:  04_cstring_Manipulation_Functions/
 * Purpose: Demonstrates how to search inside a C-string using strchr()
 *          (single character) and strstr() (substring) from <cstring>.
 *
 * Concept Summary:
 * - Header Required: `#include <cstring>` (or `<string.h>` in C).
 * - What do `strchr()` and `strstr()` return?
 *     They do NOT return an index number! They return a **pointer (`char*`)**
 *     to the FIRST match inside the string, or **`NULL`** if not found.
 *     1. `strchr(str, ch)`
 *        Searches `str` for the first occurrence of the character `ch`.
 *        Example: `strchr("CS201-Lab", '-')` points to `"-Lab"`.
 *     2. `strstr(str, sub)`
 *        Searches `str` for the first occurrence of the substring `sub`.
 *        Example: `strstr("Hello CS201!", "CS201")` points to `"CS201!"`.
 * - Anti-Ratta Tip (How to get the index position?):
 *     Subtract the starting address of the array from the returned pointer:
 *         `int index = ptr - str;`
 *     Because both pointers point into the same char array, their difference
 *     gives the exact 0-based index!
 * - Safety Check:
 *     ALWAYS check `if (ptr != NULL)` before printing `ptr` or subtracting
 *     `ptr - str`. Printing a `NULL` pointer causes a crash or bad behavior.
 */

#include <iostream>
#include <cstring>   // Required for strchr() and strstr()
using namespace std;

int main() {
    char text[] = "Welcome to CS201 Programming!";

    // 1. strchr() - Search for a single character ('C')
    char* charPos = strchr(text, 'C');

    cout << "--- strchr() ---" << endl;
    if (charPos != NULL) {
        cout << "Found 'C' at index: " << (charPos - text) << endl;
        cout << "Rest of string:     \"" << charPos << "\"" << endl;
    } else {
        cout << "Character 'C' not found." << endl;
    }
    cout << "----------------------------------------" << endl;

    // 2. strstr() - Search for a substring ("CS201")
    char* subPos = strstr(text, "CS201");

    cout << "--- strstr() ---" << endl;
    if (subPos != NULL) {
        cout << "Found \"CS201\" at index: " << (subPos - text) << endl;
        cout << "Rest of string:         \"" << subPos << "\"" << endl;
    } else {
        cout << "Substring \"CS201\" not found." << endl;
    }
    cout << "----------------------------------------" << endl;

    // 3. When the target is NOT found (returns NULL)
    char* missing = strstr(text, "Java");

    cout << "--- Not Found Case ---" << endl;
    if (missing == NULL) {
        cout << "\"Java\" was NOT found (strstr returned NULL)." << endl;
    }

    return 0;
}

/*
 * DEV-C++ SETUP:
 *   1. Save this file inside:
 *        CS201_Lecture16_Character_and_String_Handling/04_cstring_Manipulation_Functions/
 *      as `05_strchr_and_strstr.cpp`.
 *   2. Press F11 (Compile & Run). No command-line parameters are needed.
 *
 * EXPECTED OUTPUT:
 *   --- strchr() ---
 *   Found 'C' at index: 11
 *   Rest of string:     "CS201 Programming!"
 *   ----------------------------------------
 *   --- strstr() ---
 *   Found "CS201" at index: 11
 *   Rest of string:         "CS201 Programming!"
 *   ----------------------------------------
 *   --- Not Found Case ---
 *   "Java" was NOT found (strstr returned NULL).
 *
 * DRY-RUN TRACE:
 *   text = "Welcome to CS201 Programming!"
 *   Indices:
 *     0:'W' 1:'e' 2:'l' 3:'c' 4:'o' 5:'m' 6:'e' 7:' ' 8:'t' 9:'o' 10:' ' 11:'C' ...
 *
 *   - Step 1 (strchr(text, 'C')):
 *     Scans from index 0. First 'C' is at index 11.
 *     Returns &text[11].
 *     charPos - text = &text[11] - &text[0] = 11.
 *     cout << charPos prints from index 11 to '\0' -> "CS201 Programming!".
 *
 *   - Step 2 (strstr(text, "CS201")):
 *     Scans for the full sequence "CS201". Matches starting at index 11.
 *     Returns &text[11].
 *     subPos - text = 11.
 *
 *   - Step 3 (strstr(text, "Java")):
 *     Reaches '\0' without finding "Java".
 *     Returns NULL, so `missing == NULL` is TRUE.
 */

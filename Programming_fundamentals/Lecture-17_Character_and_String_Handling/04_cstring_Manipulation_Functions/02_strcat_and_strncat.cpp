/*
 * Program: 02_strcat_and_strncat.cpp
 * Folder:  04_cstring_Manipulation_Functions/
 * Purpose: Demonstrates how to concatenate (join) C-strings using strcat()
 *          and strncat() from <cstring>.
 *
 * Concept Summary:
 * - Header Required: `#include <cstring>` (or `<string.h>` in C).
 * - How Concatenation Works:
 *     1. `strcat(destination, source)`
 *        Appends `source` onto the END of `destination`. It overwrites the
 *        existing `'\0'` at the end of `destination` with the first character
 *        of `source`, copies the rest, and places a new `'\0'` at the end.
 *        Returns a pointer (`char*`) to `destination`.
 *        WARNING: `destination` must have enough extra space to hold BOTH
 *        strings plus `'\0'`, otherwise a buffer overflow occurs!
 *     2. `strncat(destination, source, n)`
 *        Safer version: appends AT MOST `n` characters from `source` onto the
 *        end of `destination`.
 *        GOOD NEWS: Unlike `strncpy()`, `strncat()` ALWAYS adds `'\0'` at the
 *        end automatically.
 * - Spacing Tip:
 *     Neither function adds a space between joined words. If joining a first
 *     and last name, concatenate `" "` first.
 */

#include <iostream>
#include <cstring>   // Required for strcat() and strncat()
using namespace std;

int main() {
    // 1. strcat() - Joining a first name and last name with a space
    char fullName[50] = "Ashna";
    char lastName[]   = "Imtiaz";

    strcat(fullName, " ");       // Add space first so words don't merge
    strcat(fullName, lastName);  // Append lastName after the space

    cout << "--- strcat() ---" << endl;
    cout << "fullName: \"" << fullName << "\"" << endl;
    cout << "----------------------------------------" << endl;

    // 2. strncat() - Appending only the FIRST n characters
    char greeting[50] = "Hello, ";
    char course[]     = "CS201 - Programming Fundamentals";

    strncat(greeting, course, 5);  // Append only "CS201"

    cout << "--- strncat() (first 5 characters) ---" << endl;
    cout << "greeting: \"" << greeting << "\"" << endl;

    return 0;
}

/*
 * DEV-C++ SETUP:
 *   1. Save this file inside:
 *        CS201_Lecture16_Character_and_String_Handling/04_cstring_Manipulation_Functions/
 *      as `02_strcat_and_strncat.cpp`.
 *   2. Press F11 (Compile & Run). No command-line parameters are needed.
 *
 * EXPECTED OUTPUT:
 *   --- strcat() ---
 *   fullName: "Ashna Imtiaz"
 *   ----------------------------------------
 *   --- strncat() (first 5 characters) ---
 *   greeting: "Hello, CS201"
 *
 * DRY-RUN TRACE:
 *   - Step 1 (strcat(fullName, " "); strcat(fullName, lastName);):
 *     Starts with "Ali\0" in a 50-byte buffer. Overwrites '\0' with ' ' to
 *     make "Ali \0", then overwrites that '\0' with "Khan\0" -> "Ali Khan".
 *
 *   - Step 2 (strncat(greeting, course, 5)):
 *     Starts with "Hello, \0". Appends the first 5 characters of course
 *     ("CS201") and automatically places '\0' at the end -> "Hello, CS201".
 */

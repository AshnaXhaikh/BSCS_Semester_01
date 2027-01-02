/*
 * Program: 01_strcpy_and_strncpy.cpp
 * Folder:  04_cstring_Manipulation_Functions/
 * Purpose: Demonstrates how to copy C-strings using strcpy() and strncpy()
 *          from <cstring>.
 *
 * Concept Summary:
 * - Header Required: `#include <cstring>` (or `<string.h>` in C).
 * - Why can't we write `dest = src;` for C-strings?
 *     In C/C++, C-strings are character arrays, and arrays cannot be assigned
 *     directly with `=` after declaration. You must copy their characters one
 *     by one—or use `strcpy()` / `strncpy()`.
 * - Argument Order (Memory Trick: Right-to-Left):
 *     1. `strcpy(destination, source)`
 *        Copies `source` INTO `destination` (including the null terminator '\0').
 *        Returns a pointer (`char*`) to `destination`.
 *        WARNING: `destination` must be large enough to hold `source` + '\0',
 *        otherwise a buffer overflow occurs!
 *     2. `strncpy(destination, source, n)`
 *        Safer version: copies AT MOST `n` characters from `source` into
 *        `destination`.
 *        EXAM GOTCHA: If `source` has `n` or more characters, `strncpy()` does
 *        NOT automatically add `'\0'` at the end. Always manually set:
 *            destination[n] = '\0';
 */

#include <iostream>
#include <cstring>   // Required for strcpy() and strncpy()
using namespace std;

int main() {
    char source[] = "Hello CS201!";
    char dest1[50];     // Plenty of space for the full copy
    char dest2[50];     // Buffer for partial copy using strncpy

    // 1. strcpy() - Copy the ENTIRE string (including '\0')
    strcpy(dest1, source);
    cout << "--- strcpy() ---" << endl;
    cout << "source: \"" << source << "\"" << endl;
    cout << "dest1:  \"" << dest1  << "\"" << endl;
    cout << "----------------------------------------" << endl;

    // 2. strcpy() also returns a pointer to destination
    char dest3[50];
    cout << "--- strcpy() return value ---" << endl;
    cout << "Copied directly: \"" << strcpy(dest3, "Quick Copy") << "\"" << endl;
    cout << "----------------------------------------" << endl;

    // 3. strncpy() - Copy only the FIRST n characters (e.g., first 5 chars)
    int n = 5;
    strncpy(dest2, source, n);
    dest2[n] = '\0';    // Manually null-terminate to avoid garbage memory

    cout << "--- strncpy() (first " << n << " characters) ---" << endl;
    cout << "source: \"" << source << "\"" << endl;
    cout << "dest2:  \"" << dest2  << "\"" << endl;

    return 0;
}

/*
 * DEV-C++ SETUP:
 *   1. Save this file inside:
 *        CS201_Lecture16_Character_and_String_Handling/04_cstring_Manipulation_Functions/
 *      as `01_strcpy_and_strncpy.cpp`.
 *   2. Press F11 (Compile & Run). No command-line parameters are needed.
 *
 * EXPECTED OUTPUT:
 *   --- strcpy() ---
 *   source: "Hello CS201!"
 *   dest1:  "Hello CS201!"
 *   ----------------------------------------
 *   --- strcpy() return value ---
 *   Copied directly: "Quick Copy"
 *   ----------------------------------------
 *   --- strncpy() (first 5 characters) ---
 *   source: "Hello CS201!"
 *   dest2:  "Hello"
 *
 * DRY-RUN TRACE:
 *   - Step 1 (strcpy(dest1, source)):
 *     Copies the entire string including the hidden '\0' at the end, so
 *     dest1 is ready to use as a complete C-string ("Hello CS201!").
 *
 *   - Step 2 (cout << strcpy(dest3, "Quick Copy")):
 *     strcpy() returns the starting address of dest3, so cout can print
 *     the copied string directly on the same line ("Quick Copy").
 *
 *   - Step 3 (strncpy(dest2, source, 5); dest2[5] = '\0';):
 *     strncpy() stops after 5 characters ("Hello") and does NOT add '\0'
 *     because source is longer than 5. Setting dest2[5] = '\0' manually
 *     ends the string cleanly and avoids printing garbage memory.
 */

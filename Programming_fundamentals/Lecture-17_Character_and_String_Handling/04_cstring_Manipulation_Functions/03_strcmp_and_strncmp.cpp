/*
 * Program: 03_strcmp_and_strncmp.cpp
 * Folder:  04_cstring_Manipulation_Functions/
 * Purpose: Demonstrates how to compare C-strings lexicographically (ASCII order)
 *          using strcmp() and strncmp() from <cstring>.
 *
 * Concept Summary:
 * - Header Required: `#include <cstring>` (or `<string.h>` in C).
 * - Why can't we write `if (s1 == s2)` for C-strings?
 *     Because `s1` and `s2` are character arrays, `s1 == s2` compares their
 *     MEMORY ADDRESSES, not the text inside them! Always use `strcmp()` or
 *     `strncmp()` to compare C-string contents.
 * - Return Value (Based on the FIRST differing character's ASCII code):
 *     1. `strcmp(s1, s2)`
 *        - Returns `0`        -> Strings are EXACTLY equal.
 *        - Returns `< 0`      -> `s1` comes BEFORE `s2` (smaller ASCII code).
 *        - Returns `> 0`      -> `s1` comes AFTER `s2` (larger ASCII code).
 *     2. `strncmp(s1, s2, n)`
 *        Same rules, but compares AT MOST the first `n` characters. Useful for
 *        checking prefixes (e.g., does a code start with `"CS"`?).
 * - Case Sensitivity Gotcha:
 *     Uppercase letters ('A'=65 .. 'Z'=90) have smaller ASCII values than
 *     lowercase letters ('a'=97 .. 'z'=122). So `"Apple"` < `"apple"`.
 */

#include <iostream>
#include <cstring>   // Required for strcmp() and strncmp()
using namespace std;

int main() {
    // 1. strcmp() - Exact equality, less-than, and greater-than
    char s1[] = "apple";
    char s2[] = "apple";
    char s3[] = "banana";
    char s4[] = "Apple";  // Capital 'A' (ASCII 65) vs lowercase 'a' (ASCII 97)

    cout << "--- strcmp() ---" << endl;
    cout << "strcmp(\"apple\", \"apple\")  = " << strcmp(s1, s2) << " (equal)" << endl;
    cout << "strcmp(\"apple\", \"banana\") = " << strcmp(s1, s3) << " (< 0: apple before banana)" << endl;
    cout << "strcmp(\"banana\", \"apple\") = " << strcmp(s3, s1) << " (> 0: banana after apple)" << endl;
    cout << "strcmp(\"Apple\", \"apple\")  = " << strcmp(s4, s1) << " (< 0: 'A' is 65, 'a' is 97)" << endl;
    cout << "----------------------------------------" << endl;

    // 2. Practical password / word check using == 0
    if (strcmp(s1, s2) == 0) {
        cout << "s1 and s2 match!" << endl;
    } else {
        cout << "s1 and s2 do NOT match." << endl;
    }
    cout << "----------------------------------------" << endl;

    // 3. strncmp() - Comparing only the FIRST n characters (prefix check)
    char code1[] = "CS201";
    char code2[] = "CS301";
    int n = 2;

    cout << "--- strncmp() (first " << n << " characters) ---" << endl;
    cout << "strncmp(\"CS201\", \"CS301\", 2) = " << strncmp(code1, code2, n)
         << " (both start with \"CS\")" << endl;
    cout << "strcmp(\"CS201\", \"CS301\")     = " << strcmp(code1, code2)
         << " (full compare: '2' < '3')" << endl;

    return 0;
}

/*
 * DEV-C++ SETUP:
 *   1. Save this file inside:
 *        CS201_Lecture16_Character_and_String_Handling/04_cstring_Manipulation_Functions/
 *      as `03_strcmp_and_strncmp.cpp`.
 *   2. Press F11 (Compile & Run). No command-line parameters are needed.
 *
 * EXPECTED OUTPUT:
 *   --- strcmp() ---
 *   strcmp("apple", "apple")  = 0 (equal)
 *   strcmp("apple", "banana") = -1 (< 0: apple before banana)
 *   strcmp("banana", "apple") = 1 (> 0: banana after apple)
 *   strcmp("Apple", "apple")  = -1 (< 0: 'A' is 65, 'a' is 97)
 *   ----------------------------------------
 *   s1 and s2 match!
 *   ----------------------------------------
 *   --- strncmp() (first 2 characters) ---
 *   strncmp("CS201", "CS301", 2) = 0 (both start with "CS")
 *   strcmp("CS201", "CS301")     = -1 (full compare: '2' < '3')
 *
 * DRY-RUN TRACE:
 *   Note: Depending on the compiler, strcmp() may return -1/+1 or the exact
 *   ASCII difference (e.g., 'a' - 'b' = -1, 'A' - 'a' = -32). Always check
 *   for == 0, < 0, or > 0 — never rely on a specific non-zero number!
 *
 *   - Step 1 (strcmp):
 *     - "apple" vs "apple"  -> all chars match through '\0' -> returns 0.
 *     - "apple" vs "banana" -> first mismatch at index 0 ('a' < 'b') -> < 0.
 *     - "banana" vs "apple" -> first mismatch at index 0 ('b' > 'a') -> > 0.
 *     - "Apple" vs "apple"  -> first mismatch at index 0 ('A'=65 < 'a'=97) -> < 0.
 *
 *   - Step 2 (if (strcmp(s1, s2) == 0)):
 *     Because 0 means equal (which is FALSE inside an `if`), you MUST write
 *     `== 0` explicitly when checking for equality.
 *
 *   - Step 3 (strncmp(code1, code2, 2)):
 *     Checks index 0 ('C'=='C') and index 1 ('S'=='S'), then stops at n = 2.
 *     Returns 0 even though the full strings differ at index 2 ('2' vs '3').
 */

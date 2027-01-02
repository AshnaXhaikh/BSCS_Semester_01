/*
 * Program: 01_manual_strlen_strcpy_strcmp.cpp
 * Folder:  05_Manual_Implementations/
 * Purpose: "Anti-Ratta" practice module implementing strlen(), strcpy(), and
 *          strcmp() from scratch using simple loops and '\0' (no <cstring>).
 *
 * Concept Summary:
 * - Why write these manually?
 *     Every C-string function in <cstring> is just a loop walking through a
 *     char array until it hits the null terminator `'\0'`. Writing them
 *     yourself proves you understand how C-strings actually work in memory.
 * - The 3 Manual Patterns:
 *     1. `myStrlen(str)`
 *        Loop from index 0 while `str[i] != '\0'`, counting each character.
 *        Return `i` (does NOT count `'\0'`).
 *     2. `myStrcpy(dest, src)`
 *        Copy `src[i]` into `dest[i]` while `src[i] != '\0'`.
 *        CRITICAL: After the loop stops, manually set `dest[i] = '\0';`!
 *     3. `myStrcmp(s1, s2)`
 *        Loop while BOTH strings still have characters (`s1[i] != '\0'` and
 *        `s2[i] != '\0'`) AND the characters match (`s1[i] == s2[i]`).
 *        When the loop stops, return `s1[i] - s2[i]`:
 *          - `0`   -> both ended at `'\0'` (exact match)
 *          - `< 0` -> `s1` has a smaller ASCII value at the first mismatch
 *          - `> 0` -> `s1` has a larger ASCII value at the first mismatch
 * - No `static_cast` or `<cstring>` used anywhere in this file.
 */

#include <iostream>
using namespace std;

// 1. Manual strlen()
int myStrlen(const char str[]) {
    int i = 0;
    while (str[i] != '\0') {
        i++;
    }
    return i;
}

// 2. Manual strcpy()
void myStrcpy(char dest[], const char src[]) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';   // Do NOT forget the null terminator!
}

// 3. Manual strcmp()
int myStrcmp(const char s1[], const char s2[]) {
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0' && s1[i] == s2[i]) {
        i++;
    }
    return s1[i] - s2[i];   // ASCII difference at first mismatch (or 0 if equal)
}

int main() {
    // Test 1: myStrlen()
    char word[] = "CS201";
    cout << "--- myStrlen() ---" << endl;
    cout << "myStrlen(\"CS201\") = " << myStrlen(word) << endl;
    cout << "----------------------------------------" << endl;

    // Test 2: myStrcpy()
    char source[] = "Anti-Ratta";
    char dest[50];
    myStrcpy(dest, source);

    cout << "--- myStrcpy() ---" << endl;
    cout << "source: \"" << source << "\"" << endl;
    cout << "dest:   \"" << dest   << "\"" << endl;
    cout << "----------------------------------------" << endl;

    // Test 3: myStrcmp()
    char a[] = "apple";
    char b[] = "apple";
    char c[] = "banana";
    char d[] = "Apple";

    cout << "--- myStrcmp() ---" << endl;
    cout << "myStrcmp(\"apple\", \"apple\")  = " << myStrcmp(a, b) << " (equal)" << endl;
    cout << "myStrcmp(\"apple\", \"banana\") = " << myStrcmp(a, c) << " (< 0: 'a' - 'b')" << endl;
    cout << "myStrcmp(\"banana\", \"apple\") = " << myStrcmp(c, a) << " (> 0: 'b' - 'a')" << endl;
    cout << "myStrcmp(\"Apple\", \"apple\")  = " << myStrcmp(d, a) << " (< 0: 'A' - 'a')" << endl;

    return 0;
}

/*
 * DEV-C++ SETUP:
 *   1. Save this file inside:
 *        CS201_Lecture16_Character_and_String_Handling/05_Manual_Implementations/
 *      as `01_manual_strlen_strcpy_strcmp.cpp`.
 *   2. Press F11 (Compile & Run). No command-line parameters are needed.
 *
 * EXPECTED OUTPUT:
 *   --- myStrlen() ---
 *   myStrlen("CS201") = 5
 *   ----------------------------------------
 *   --- myStrcpy() ---
 *   source: "Anti-Ratta"
 *   dest:   "Anti-Ratta"
 *   ----------------------------------------
 *   --- myStrcmp() ---
 *   myStrcmp("apple", "apple")  = 0 (equal)
 *   myStrcmp("apple", "banana") = -1 (< 0: 'a' - 'b')
 *   myStrcmp("banana", "apple") = 1 (> 0: 'b' - 'a')
 *   myStrcmp("Apple", "apple")  = -32 (< 0: 'A' - 'a')
 *
 * DRY-RUN TRACE:
 *   - myStrlen("CS201"):
 *     i=0:'C', i=1:'S', i=2:'2', i=3:'0', i=4:'1', i=5:'\0' (stop) -> returns 5.
 *
 *   - myStrcpy(dest, "Anti-Ratta"):
 *     Copies indices 0..9 ('A'..'a'). At i=10, src[10] is '\0', so loop stops.
 *     Line `dest[10] = '\0';` closes the string cleanly -> "Anti-Ratta".
 *
 *   - myStrcmp("apple", "apple"):
 *     Matches at i=0..4. Stops at i=5 where both are '\0' (0 - 0 = 0).
 *
 *   - myStrcmp("apple", "banana"):
 *     First mismatch at i=0 ('a'=97 vs 'b'=98) -> 97 - 98 = -1 (< 0).
 *
 *   - myStrcmp("Apple", "apple"):
 *     First mismatch at i=0 ('A'=65 vs 'a'=97) -> 65 - 97 = -32 (< 0).
 */

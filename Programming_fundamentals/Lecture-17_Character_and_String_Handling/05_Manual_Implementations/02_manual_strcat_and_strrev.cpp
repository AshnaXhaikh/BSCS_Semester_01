/*
 * Program: 02_manual_strcat_and_strrev.cpp
 * Folder:  05_Manual_Implementations/
 * Purpose: "Anti-Ratta" practice module implementing strcat() and strrev()
 *          from scratch using simple loops and '\0' (no <cstring>).
 *
 * Concept Summary:
 * - Why write these manually?
 *     Understanding how to walk to the end of a string and swap characters
 *     in-place gives you complete control over C-strings without relying on
 *     non-standard functions like `strrev()`.
 * - The 2 Manual Patterns:
 *     1. `myStrcat(dest, src)`
 *        Step A: Move index `i` forward until `dest[i] == '\0'` (end of dest).
 *        Step B: Copy `src[j]` into `dest[i]` one character at a time.
 *        Step C: Manually place `dest[i] = '\0';` at the new end!
 *     2. `myStrrev(str)` (In-place reversal using 2 indices)
 *        Step A: Find the length `len` of `str`.
 *        Step B: Set `left = 0` and `right = len - 1` (just before `'\0'`).
 *        Step C: While `left < right`, swap `str[left]` and `str[right]`,
 *                then move `left++` and `right--`.
 * - No `static_cast` or `<cstring>` used anywhere in this file.
 */

#include <iostream>
using namespace std;

// 1. Manual strcat()
void myStrcat(char dest[], const char src[]) {
    int i = 0;
    // Step A: Find the end of dest (where '\0' currently sits)
    while (dest[i] != '\0') {
        i++;
    }

    // Step B: Copy characters from src starting at dest[i]
    int j = 0;
    while (src[j] != '\0') {
        dest[i] = src[j];
        i++;
        j++;
    }

    // Step C: Add the new null terminator at the very end!
    dest[i] = '\0';
}

// 2. Manual strrev() (Reverses the string in-place)
void myStrrev(char str[]) {
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }

    int left = 0;
    int right = len - 1;   // Start at the last visible char (before '\0')

    while (left < right) {
        char temp  = str[left];
        str[left]  = str[right];
        str[right] = temp;

        left++;
        right--;
    }
}

int main() {
    // Test 1: myStrcat()
    char fullName[50] = "Ali";
    myStrcat(fullName, " ");
    myStrcat(fullName, "Khan");

    cout << "--- myStrcat() ---" << endl;
    cout << "Result: \"" << fullName << "\"" << endl;
    cout << "----------------------------------------" << endl;

    // Test 2: myStrrev()
    char word[] = "CS201";
    cout << "--- myStrrev() ---" << endl;
    cout << "Before: \"" << word << "\"" << endl;
    myStrrev(word);
    cout << "After:  \"" << word << "\"" << endl;

    return 0;
}

/*
 * DEV-C++ SETUP:
 *   1. Save this file inside:
 *        CS201_Lecture16_Character_and_String_Handling/05_Manual_Implementations/
 *      as `02_manual_strcat_and_strrev.cpp`.
 *   2. Press F11 (Compile & Run). No command-line parameters are needed.
 *
 * EXPECTED OUTPUT:
 *   --- myStrcat() ---
 *   Result: "Ali Khan"
 *   ----------------------------------------
 *   --- myStrrev() ---
 *   Before: "CS201"
 *   After:  "102SC"
 *
 * DRY-RUN TRACE:
 *   - myStrcat(fullName, " "):
 *     Starts with "Ali\0". First loop stops at i = 3 ('\0').
 *     Copies ' ' into index 3, then places '\0' at index 4 -> "Ali \0".
 *
 *   - myStrcat(fullName, "Khan"):
 *     First loop stops at i = 4 ('\0').
 *     Copies 'K','h','a','n' into indices 4..7, then '\0' at 8 -> "Ali Khan".
 *
 *   - myStrrev("CS201"):
 *     len = 5, so left = 0 ('C'), right = 4 ('1').
 *     Pass 1: swap(0, 4) -> "1S20C" | left = 1, right = 3.
 *     Pass 2: swap(1, 3) -> "102SC" | left = 2, right = 2.
 *     Loop stops because left < right (2 < 2) is FALSE -> "102SC".
 */

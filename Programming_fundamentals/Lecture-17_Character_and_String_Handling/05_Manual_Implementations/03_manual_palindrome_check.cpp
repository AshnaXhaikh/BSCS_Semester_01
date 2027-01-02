/*
 * Program: 03_manual_palindrome_check.cpp
 * Folder:  05_Manual_Implementations/
 * Purpose:  practice module demonstrating how to check if a
 *          C-string is a palindrome from scratch using two-pointer logic
 *          (no <cstring> or extra reversed array needed).
 *
 * Concept Summary:
 * - What is a palindrome?
 *     A word or sequence that reads the exact same forward and backward
 *     (e.g., `"madam"`, `"level"`, `"radar"`, `"12321"`).
 * - Two-Pointer Pattern (Memory-Efficient & In-Place):
 *     Step A: Find the length `len` by counting until `'\0'`.
 *     Step B: Set `left = 0` and `right = len - 1` (just before `'\0'`).
 *     Step C: While `left < right`:
 *             - If `str[left] != str[right]`, it is NOT a palindrome -> return `false`.
 *             - Otherwise, move inward: `left++` and `right--`.
 *     Step D: If the loop finishes without any mismatch -> return `true`.
 * - Case Sensitivity Note:
 *     `'M'` (ASCII 77) != `'m'` (ASCII 109). This basic version is
 *     case-sensitive, so `"Madam"` returns `false` unless you normalize case.
 * - No `static_cast` or `<cstring>` used anywhere in this file.
 */

#include <iostream>
using namespace std;

// Manual palindrome check using two indices (left and right)
bool isPalindrome(const char str[]) {
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }

    int left = 0;
    int right = len - 1;   // Last visible character (before '\0')

    while (left < right) {
        if (str[left] != str[right]) {
            return false;  // Mismatch found: stop immediately
        }
        left++;
        right--;
    }

    return true;           // Every mirrored pair matched
}

int main() {
    char word1[] = "madam";
    char word2[] = "level";
    char word3[] = "CS201";
    char word4[] = "Madam";

    cout << "--- Manual Palindrome Check ---" << endl;
    cout << "\"" << word1 << "\" -> " << (isPalindrome(word1) ? "Palindrome" : "Not a palindrome") << endl;
    cout << "\"" << word2 << "\" -> " << (isPalindrome(word2) ? "Palindrome" : "Not a palindrome") << endl;
    cout << "\"" << word3 << "\" -> " << (isPalindrome(word3) ? "Palindrome" : "Not a palindrome") << endl;
    cout << "\"" << word4 << "\" -> " << (isPalindrome(word4) ? "Palindrome" : "Not a palindrome")
         << " (case-sensitive: 'M' != 'm')" << endl;

    return 0;
}

/*
 * DEV-C++ SETUP:
 *   1. Save this file inside:
 *        CS201_Lecture16_Character_and_String_Handling/05_Manual_Implementations/
 *      as `03_manual_palindrome_check.cpp`.
 *   2. Press F11 (Compile & Run). No command-line parameters are needed.
 *
 * EXPECTED OUTPUT:
 *   --- Manual Palindrome Check ---
 *   "madam" -> Palindrome
 *   "level" -> Palindrome
 *   "CS201" -> Not a palindrome
 *   "Madam" -> Not a palindrome (case-sensitive: 'M' != 'm')
 *
 * DRY-RUN TRACE:
 *   - isPalindrome("madam"):
 *     len = 5, so left = 0 ('m'), right = 4 ('m').
 *     Pass 1: 'm' == 'm' -> left = 1, right = 3.
 *     Pass 2: 'a' == 'a' -> left = 2, right = 2.
 *     Loop stops because left < right (2 < 2) is FALSE -> returns true.
 *
 *   - isPalindrome("CS201"):
 *     len = 5, so left = 0 ('C'), right = 4 ('1').
 *     Pass 1: 'C' != '1' -> immediately returns false.
 *
 *   - isPalindrome("Madam"):
 *     len = 5, so left = 0 ('M'=77), right = 4 ('m'=109).
 *     Pass 1: 'M' != 'm' -> immediately returns false.
 */

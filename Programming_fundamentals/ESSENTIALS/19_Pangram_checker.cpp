/*
 * Program: Pangram Checker & Letter Frequency Counter
 * Purpose: Checks whether an input sentence contains every letter of the
 *          English alphabet (a-z) at least once, ignoring case, spaces,
 *          digits, and punctuation, then prints each letter's frequency.
 *
 * Exam Quick-Notes:
 * - Use getline(cin, input) instead of `cin >> input` so spaces are included.
 * - Subtracting 'a' maps ASCII 'a'..'z' (97..122) to array indices 0..25.
 * - tolower() and toupper() return an `int` (ASCII code), not a `char`.
 *   For example, cout << toupper('a') prints 65 instead of 'A'.
 *   Store in a `char` or cast with static_cast<char>(...) to display a letter.
 * - Always include <cctype> explicitly for tolower() so code stays portable
 *   across compilers (some only pull it in indirectly via <iostream>/<string>).
 */

#include <iostream>
#include <string>
#include <cctype> // Required by the standard for tolower()

using namespace std;

int main() {
    string input;
    cout << "Enter a sentence: ";
    // Reads the full line including spaces (stops at newline '\n')
    getline(cin, input);

    // Frequency array for 26 English letters: index 0 = 'a', ..., index 25 = 'z'
    // {0} zero-initializes all 26 elements instead of leaving garbage values
    int count[26] = {0};

    // Step 1: Count occurrences of each alphabetic letter (case-insensitive)
    for (int i = 0; i < input.length(); i++) {
        // Cast to unsigned char first to avoid undefined behavior if a signed
        // char holds a negative value (e.g., extended/non-ASCII characters).
        // Assigning the int return value of tolower() to char converts it back.
        char ch = static_cast<char>(tolower(static_cast<unsigned char>(input[i])));

        // Ignore spaces, digits, and punctuation; only count 'a' through 'z'
        if (ch >= 'a' && ch <= 'z') {
            // Index mapping: 'a' - 'a' = 0, 'b' - 'a' = 1, ..., 'z' - 'a' = 25
            count[ch - 'a']++;
        }
    }

    // Step 2: Verify whether every letter appeared at least once
    bool pangram = true; // Assume true until a missing letter (count 0) is found

    for (int i = 0; i < 26; i++) {
        if (count[i] == 0) {
            pangram = false;
            break; // Early exit: one missing letter is enough to disprove a pangram
        }
    }

    // Ternary operator: prints "Pangram!" if true, otherwise "Not Pangram"
    cout << (pangram ? "Pangram!" : "Not Pangram") << endl;

    // Step 3: Print frequency table for all 26 letters
    for (int i = 0; i < 26; i++) {
        // char('a' + i) converts index 0..25 back to ASCII character 'a'..'z'
        cout << char('a' + i) << "-" << count[i] << endl;
    }

    return 0;
}


// Fix problem quickly with galvanized jets. 
// How vexingly quick daft zebras jump! 
// Pack my box with five dozen liquor jugs.
// The five boxing wizards jump quickly.

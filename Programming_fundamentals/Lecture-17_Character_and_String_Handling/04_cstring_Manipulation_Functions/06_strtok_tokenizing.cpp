/*
 * Program: 06_strtok_tokenizing.cpp
 * Folder:  04_cstring_Manipulation_Functions/
 * Purpose: Demonstrates how to split (tokenize) a C-string into smaller words
 *          or fields using strtok() from <cstring>.
 *
 * Concept Summary:
 * - Header Required: `#include <cstring>` (or `<string.h>` in C).
 * - What is "tokenizing"?
 *     Breaking a single string (like `"Ali,20,CS201,Lahore"`) into separate
 *     pieces called **tokens** using one or more **delimiters** (like `","`
 *     or `" ,;."`).
 * - How `strtok(str, delimiters)` works (2-step pattern):
 *     1. FIRST call: pass the actual string:
 *          `char* token = strtok(sentence, " ,");`
 *        Returns a pointer to the first token.
 *     2. SUBSEQUENT calls: pass `NULL` as the first argument:
 *          `token = strtok(NULL, " ,");`
 *        Passing `NULL` tells `strtok()` to continue from where it left off
 *        last time using an internal static pointer.
 *     3. When NO more tokens remain, `strtok()` returns `NULL`.
 * - Exam Gotcha (Destructive Function!):
 *     `strtok()` **modifies the original string** by replacing every delimiter
 *     character it finds with `'\0'`. If you still need the original string
 *     after tokenizing, make a copy with `strcpy()` first!
 */

#include <iostream>
#include <cstring>   // Required for strtok() and strcpy()
using namespace std;

int main() {
    // 1. Splitting a CSV-style record using comma delimiter
    char record[] = "Ali,20,CS201,Lahore";
    char copyOfRecord[50];
    strcpy(copyOfRecord, record);  // Save a backup before strtok() modifies it

    cout << "--- Tokenizing CSV Record (delimiter: \",\") ---" << endl;
    cout << "Original record: \"" << record << "\"" << endl;

    char* token = strtok(record, ",");
    int count = 1;

    while (token != NULL) {
        cout << "Token " << count << ": \"" << token << "\"" << endl;
        token = strtok(NULL, ",");  // Pass NULL to get the next token
        count++;
    }
    cout << "----------------------------------------" << endl;

    // 2. Proof that strtok() modifies the original array!
    cout << "--- After strtok() ---" << endl;
    cout << "Modified record (stops at first '\\0'): \"" << record << "\"" << endl;
    cout << "Saved backup copy:                     \"" << copyOfRecord << "\"" << endl;
    cout << "----------------------------------------" << endl;

    // 3. Multiple delimiters (space, comma, and semicolon)
    char sentence[] = "C++, Python; Java, SQL";

    cout << "--- Multiple Delimiters (\" ,;\") ---" << endl;
    token = strtok(sentence, " ,;");
    while (token != NULL) {
        cout << "Language: " << token << endl;
        token = strtok(NULL, " ,;");
    }

    return 0;
}

/*
 * DEV-C++ SETUP:
 *   1. Save this file inside:
 *        CS201_Lecture16_Character_and_String_Handling/04_cstring_Manipulation_Functions/
 *      as `06_strtok_tokenizing.cpp`.
 *   2. Press F11 (Compile & Run). No command-line parameters are needed.
 *
 * EXPECTED OUTPUT:
 *   --- Tokenizing CSV Record (delimiter: ",") ---
 *   Original record: "Ali,20,CS201,Lahore"
 *   Token 1: "Ali"
 *   Token 2: "20"
 *   Token 3: "CS201"
 *   Token 4: "Lahore"
 *   ----------------------------------------
 *   --- After strtok() ---
 *   Modified record (stops at first '\0'): "Ali"
 *   Saved backup copy:                     "Ali,20,CS201,Lahore"
 *   ----------------------------------------
 *   --- Multiple Delimiters (" ,;") ---
 *   Language: C++
 *   Language: Python
 *   Language: Java
 *   Language: SQL
 *
 * DRY-RUN TRACE:
 *   Start: record = "Ali,20,CS201,Lahore\0"
 *
 *   - Call 1: strtok(record, ",")
 *     Finds ',' after "Ali" -> replaces ',' with '\0'.
 *     Memory is now: "Ali\020,CS201,Lahore\0"
 *     Returns pointer to "Ali".
 *
 *   - Call 2: strtok(NULL, ",")
 *     Resumes after the first '\0', finds ',' after "20" -> replaces with '\0'.
 *     Returns pointer to "20".
 *
 *   - Call 3: strtok(NULL, ",") -> returns pointer to "CS201".
 *   - Call 4: strtok(NULL, ",") -> returns pointer to "Lahore".
 *   - Call 5: strtok(NULL, ",") -> reaches end of string -> returns NULL (loop ends).
 *
 *   - Why `cout << record` prints only "Ali":
 *     Because the very first ',' was overwritten with '\0', cout stops there!
 *
 *   - Multiple delimiters (" ,;"):
 *     strtok() treats ANY character inside " ,;" as a separator and skips
 *     consecutive delimiters (like ", " or "; ") automatically.
 */

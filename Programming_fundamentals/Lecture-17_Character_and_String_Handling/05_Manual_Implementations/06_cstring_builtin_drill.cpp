 // * Program: 07_cstring_builtin_drill.cpp
 // * Purpose: Hands-on drill covering every must-know built-in C-string function,
 // *          its header, exact parameter types, and return type.
 // *
 // * Headers Covered:
 // *   1. <cstring>  -> copy, join, compare, length, search, tokenize
 // *   2. <cctype>   -> character checks and case conversion
 // *   3. <cstdlib>  -> C-string to number conversion
 // */

#include <iostream>
#include <cstring>   // strcpy, strncpy, strcat, strncat, strcmp, strncmp, strlen, strchr, strstr, strtok
#include <cctype>    // isalpha, isdigit, isupper, islower, isspace, toupper, tolower
#include <cstdlib>   // atoi, atof, atol
using namespace std;

int main() {
    // =========================================================================
    // PART 1: <cstring> — LENGTH, COPY, CONCATENATE, COMPARE
    // =========================================================================

    // 1. strlen(const char* str) -> size_t
    char base[50] = "CS201";
    cout << "strlen(\"CS201\") = " << strlen(base) << endl;

    // 2. strcpy(char* dest, const char* src) -> char*
    char copy1[50];
    strcpy(copy1, base);
    cout << "strcpy:  \"" << copy1 << "\"" << endl;

    // 3. strncpy(char* dest, const char* src, size_t n) -> char*
    //    GOTCHA: Manually add '\0' if src length >= n!
    char copy2[50];
    strncpy(copy2, "Programming", 4);
    copy2[4] = '\0';
    cout << "strncpy: \"" << copy2 << "\"" << endl;

    // 4. strcat(char* dest, const char* src) -> char*
    char full[50] = "Ali";
    strcat(full, " ");
    strcat(full, "Khan");
    cout << "strcat:  \"" << full << "\"" << endl;

    // 5. strncat(char* dest, const char* src, size_t n) -> char*
    //    (Automatically adds '\0' at the end)
    char greet[50] = "Course: ";
    strncat(greet, "CS201 - Intro", 5);
    cout << "strncat: \"" << greet << "\"" << endl;

    // 6. strcmp(const char* s1, const char* s2) -> int
    //    Returns 0 (equal), < 0 (s1 < s2), > 0 (s1 > s2)
    cout << "strcmp(\"abc\", \"abc\") = " << strcmp("abc", "abc") << endl;
    cout << "strcmp(\"abc\", \"abd\") = " << strcmp("abc", "abd") << endl;

    // 7. strncmp(const char* s1, const char* s2, size_t n) -> int
    cout << "strncmp(\"CS201\", \"CS301\", 2) = " << strncmp("CS201", "CS301", 2) << endl;

    cout << "----------------------------------------" << endl;

    // =========================================================================
    // PART 2: <cstring> — SEARCHING & TOKENIZING
    // =========================================================================

    char text[] = "Learn CS201 C++";

    // 8. strchr(const char* str, int ch) -> char* (or NULL if not found)
    char* chPtr = strchr(text, 'C');
    if (chPtr != NULL) {
        cout << "strchr('C') index: " << (chPtr - text) << " -> \"" << chPtr << "\"" << endl;
    }

    // 9. strstr(const char* str, const char* sub) -> char* (or NULL if not found)
    char* subPtr = strstr(text, "201");
    if (subPtr != NULL) {
        cout << "strstr(\"201\") index: " << (subPtr - text) << " -> \"" << subPtr << "\"" << endl;
    }

    // 10. strtok(char* str, const char* delim) -> char* (or NULL when done)
    //     GOTCHA: Modifies original array in place! Pass NULL on next calls.
    char csv[] = "Ali,20,CS201";
    char* tok = strtok(csv, ",");
    cout << "strtok tokens: ";
    while (tok != NULL) {
        cout << "[" << tok << "] ";
        tok = strtok(NULL, ",");
    }
    cout << endl;

    cout << "----------------------------------------" << endl;

    // =========================================================================
    // PART 3: <cctype> — CHARACTER CHECKS & CASE CONVERSION
    // (All take `int ch` and return `int` — non-zero means true for is*)
    // =========================================================================

    char c = 'a';
    cout << "isalpha('a'): " << (isalpha(c) != 0) << endl;
    cout << "isdigit('7'): " << (isdigit('7') != 0) << endl;
    cout << "isspace(' '): " << (isspace(' ') != 0) << endl;
    cout << "isupper('A'): " << (isupper('A') != 0) << endl;
    cout << "islower('a'): " << (islower('a') != 0) << endl;

    // toupper / tolower return an int (ASCII code), assign to char to print letter
    char upper = toupper('a');
    char lower = tolower('Z');
    cout << "toupper('a'): " << upper << endl;
    cout << "tolower('Z'): " << lower << endl;

    cout << "----------------------------------------" << endl;

    // =========================================================================
    // PART 4: <cstdlib> — STRING-TO-NUMBER CONVERSION
    // =========================================================================

    // 11. atoi(const char* str) -> int
    int numInt = atoi("42");
    // 12. atof(const char* str) -> double
    double numDbl = atof("3.14");
    // 13. atol(const char* str) -> long
    long numLng = atol("123456");

    cout << "atoi(\"42\")     = " << numInt << " (plus 1 = " << (numInt + 1) << ")" << endl;
    cout << "atof(\"3.14\")   = " << numDbl << endl;
    cout << "atol(\"123456\") = " << numLng << endl;

    return 0;
}

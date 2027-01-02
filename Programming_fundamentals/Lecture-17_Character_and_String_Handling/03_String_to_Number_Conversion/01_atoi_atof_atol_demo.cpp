/*
 * Program: 01_atoi_atof_atol_demo.cpp
 * Folder:  03_String_to_Number_Conversion/
 * Purpose: Demonstrates how to convert numeric C-strings into actual numbers
 *          using atoi(), atof(), and atol() from <cstdlib>, and clarifies the
 *          difference between '7' (char) and "7" (C-string).
 *
 * Concept Summary:
 * - Header Required: `#include <cstdlib>` (or `<stdlib.h>` in C).
 * - Single Quotes ('7') vs. Double Quotes ("7"):
 *     - '7'  -> Single character literal (`char`). Stores the ASCII value 55.
 *               Cannot be passed to atoi() because atoi() expects a C-string.
 *     - "7"  -> C-string literal (`const char[2]`). Stores {'7', '\0'}.
 *               Writing `char a = "7";` causes a compile error because "7"
 *               decays to a memory address (pointer), which cannot fit in a
 *               single `char` variable.
 *     - Trick for a single digit char: `char d = '7'; int num = d - '0';` -> 7
 * - Why do we need atoi(), atof(), and atol()?
 *     Text like "45" or "12.89" stored in a char array cannot be used directly
 *     in math expressions. These functions convert ASCII strings to numbers:
 *       1. atoi(str) -> "ASCII to int"    -> returns `int`
 *       2. atof(str) -> "ASCII to float"  -> returns `double`
 *       3. atol(str) -> "ASCII to long"   -> returns `long`
 * - Edge Cases:
 *     - Leading whitespace is skipped.
 *     - Conversion stops at the first non-numeric character ("25px" -> 25).
 *     - Non-numeric strings ("hello") return 0 (or 0.0 for atof).
 */

#include <iostream>
#include <cstdlib>   // Required for atoi(), atof(), atol()
using namespace std;

int main() {
    // 1. Single char ('7') vs. C-string ("7")
    char digitChar    = '7';   // Valid: single character (ASCII 55)
    char digitStr[]   = "7";   // Valid: C-string {'7', '\0'}
    // char wrong     = "7";   // ERROR: cannot assign const char* to a char!

    cout << "--- '7' (char) vs \"7\" (C-string) ---" << endl;
    cout << "digitChar ('7') as char:       " << digitChar << endl;
    cout << "digitChar ('7') as ASCII int:  " << int(digitChar) << endl;
    cout << "digitChar - '0' (real number): " << (digitChar - '0') << endl;
    cout << "atoi(\"7\")       (real number): " << atoi(digitStr) << endl;
    cout << "----------------------------------------" << endl;

    // 2. Basic string-to-number conversions
    char ageStr[]    = "45";
    char priceStr[]  = "12.89";
    char bigNumStr[] = "1234567";

    int    age    = atoi(ageStr);
    double price  = atof(priceStr);
    long   bigNum = atol(bigNumStr);

    cout << "--- Basic Conversions ---" << endl;
    cout << "atoi(\"45\")      = " << age    << " | age + 5      = " << (age + 5) << endl;
    cout << "atof(\"12.89\")   = " << price  << " | price * 2    = " << (price * 2) << endl;
    cout << "atol(\"1234567\") = " << bigNum << " | bigNum + 100 = " << (bigNum + 100) << endl;
    cout << "----------------------------------------" << endl;

    // 3. Edge cases: trailing letters & non-numeric strings
    char mixedStr[]   = "25px";
    char invalidStr[] = "hello";

    cout << "--- Edge Cases ---" << endl;
    cout << "atoi(\"25px\")    = " << atoi(mixedStr)   << "  (stops at 'p')" << endl;
    cout << "atoi(\"hello\")   = " << atoi(invalidStr) << "   (no valid number)" << endl;
    cout << "atof(\"hello\")   = " << atof(invalidStr) << "   (no valid number)" << endl;
    cout << "----------------------------------------" << endl;

    // 4. Interactive test with user input
    char userInput[50];
    cout << "Enter a number (as text): ";
    cin >> userInput;

    int asInt       = atoi(userInput);
    double asDouble = atof(userInput);

    cout << "As int (atoi):    " << asInt    << "  (doubled = " << (asInt * 2) << ")" << endl;
    cout << "As double (atof): " << asDouble << "  (doubled = " << (asDouble * 2) << ")" << endl;

    return 0;
}

/*
 * DEV-C++ SETUP:
 *   1. Save this file inside:
 *        CS201_Lecture16_Character_and_String_Handling/03_String_to_Number_Conversion/
 *      as `01_atoi_atof_atol_demo.cpp`.
 *   2. Press F11 (Compile & Run).
 *
 * EXPECTED OUTPUT (if user enters: 15.5):
 *   --- '7' (char) vs "7" (C-string) ---
 *   digitChar ('7') as char:       7
 *   digitChar ('7') as ASCII int:  55
 *   digitChar - '0' (real number): 7
 *   atoi("7")       (real number): 7
 *   ----------------------------------------
 *   --- Basic Conversions ---
 *   atoi("45")      = 45 | age + 5      = 50
 *   atof("12.89")   = 12.89 | price * 2    = 25.78
 *   atol("1234567") = 1234567 | bigNum + 100 = 1234667
 *   ----------------------------------------
 *   --- Edge Cases ---
 *   atoi("25px")    = 25  (stops at 'p')
 *   atoi("hello")   = 0   (no valid number)
 *   atof("hello")   = 0   (no valid number)
 *   ----------------------------------------
 *   Enter a number (as text): 15.5
 *   As int (atoi):    15  (doubled = 30)
 *   As double (atof): 15.5  (doubled = 31)
 *
 * DRY-RUN TRACE:
 *   - '7' is ASCII 55; '0' is ASCII 48 -> '7' - '0' = 55 - 48 = 7.
 *   - "7" is {'7', '\0'} (a C-string) -> atoi("7") returns int 7.
 *   - "45" -> atoi returns int 45 -> 45 + 5 = 50.
 *   - "12.89" -> atof returns double 12.89 -> * 2 = 25.78.
 *   - "1234567" -> atol returns long 1234567 -> + 100 = 1234667.
 *   - "25px" -> atoi reads '2','5', stops at 'p' -> returns 25.
 *   - "hello" -> no leading digit/sign -> returns 0.
 *   - "15.5" -> atoi stops at '.' (15); atof parses full decimal (15.5).
 */

/*
 * Program: 05_cli_calculator.cpp
 * Folder:  CLI_Arguments/
 * Purpose: Implements a command-line calculator that reads two numbers and
 *          an arithmetic operator directly from argv[] (e.g., ./calc 10 + 5).
 *
 * Concept Summary:
 * - Positional arguments map directly to the expression parts:
 *     argv[0] -> program name
 *     argv[1] -> first number (converted with stod() for decimals/integers)
 *     argv[2] -> operator symbol ("+", "-", "*", "/")
 *     argv[3] -> second number
 * - Exam Gotcha (Single Character vs. C-String):
 *     `switch (argv[2])` will NOT compile because `switch` works on single
 *     characters (`char`) or integers, NOT C-strings (`char*`).
 *     Use `argv[2][0]` to extract the first character of the operator string
 *     (e.g., '+' from "+"), and check `string(argv[2]).length() == 1` to
 *     reject invalid multi-character operators like "++".
 * - Always guard against division by zero before performing `a / b`.
 *
 * Dev-C++ Note:
 * - Uses `stod()` (C++11). If older Dev-C++ fails to compile, enable
 *   `-std=c++11` in: Tools -> Compiler Options ->
 *   "Add the following commands when calling the compiler",
 *   OR replace `stod()` with `atof()` from <cstdlib>.
 */

#include <iostream>
#include <string>    // Required for std::string and stod()
using namespace std;

int main(int argc, char* argv[]) {
    // Safety check: need exactly 4 arguments
    // argv[0] = program, argv[1] = num1, argv[2] = op, argv[3] = num2
    if (argc != 4) {
        cout << "Usage: " << argv[0] << " <num1> <operator> <num2>" << endl;
        cout << "Example: " << argv[0] << " 10 + 5" << endl;
        return 1; // Non-zero return value signals an error to the OS
    }

    // Parse numbers as double so both integers (10) and decimals (10.5) work
    double num1 = stod(argv[1]);
    double num2 = stod(argv[3]);

    // Ensure the operator argument is a single character
    string opStr = argv[2];
    if (opStr.length() != 1) {
        cout << "Error: Invalid operator '" << opStr << "'. Use +, -, *, or /." << endl;
        return 1;
    }

    char op = opStr[0];

    switch (op) {
        case '+':
            cout << num1 << " + " << num2 << " = " << (num1 + num2) << endl;
            break;
        case '-':
            cout << num1 << " - " << num2 << " = " << (num1 - num2) << endl;
            break;
        case '*':
            cout << num1 << " * " << num2 << " = " << (num1 * num2) << endl;
            break;
        case '/':
            if (num2 == 0) {
                cout << "Error: Cannot divide by zero." << endl;
                return 1;
            }
            cout << num1 << " / " << num2 << " = " << (num1 / num2) << endl;
            break;
        default:
            cout << "Error: Unsupported operator '" << op << "'. Use +, -, *, or /." << endl;
            return 1;
    }

    return 0;
}

/*
 * DEV-C++ SETUP:
 *   1. Go to: Execute -> Parameters...
 *   2. Type:  10 + 5
 *   3. Click: OK, then press F11 (Compile & Run)
 *
 * WINDOWS CMD SETUP:
 *   1. Compile once in Dev-C++ (press F9) to generate the .exe file.
 *   2. Open the folder containing the .exe in File Explorer.
 *   3. Click the address bar, type `cmd`, and press Enter.
 *   4. Run the program:
 *        05_cli_calculator.exe 10 + 5
 *        05_cli_calculator.exe 12.5 / 2.5
 *      (Note: In Linux/macOS bash, quote "*" as '*' so the shell doesn't
 *       expand it into filenames in the current folder.)
 *
 * EXPECTED OUTPUT (parameters: 10 + 5):
 *   10 + 5 = 15
 *
 * EXPECTED OUTPUT (parameters: 10 / 0):
 *   Error: Cannot divide by zero.
 *
 * EXPECTED OUTPUT (missing arguments, e.g., only 10 +):
 *   Usage: D:\C Language VU\05_cli_calculator.exe <num1> <operator> <num2>
 *   Example: D:\C Language VU\05_cli_calculator.exe 10 + 5
 *
 * DRY-RUN TRACE (for parameters: 10 + 5):
 *   argc    = 4
 *   argv[0] = <program path>
 *   argv[1] = "10"
 *   argv[2] = "+"
 *   argv[3] = "5"
 *   argv[4] = nullptr
 *
 *   Step 1: if (4 != 4)          -> FALSE (continues safely)
 *   Step 2: num1 = stod("10") -> 10.0,  num2 = stod("5") -> 5.0
 *   Step 3: opStr = "+", length == 1 -> valid
 *   Step 4: op = opStr[0] -> '+'
 *   Step 5: switch ('+') matches case '+' -> prints 10 + 5 = 15
 *   Step 6: returns 0 (success)
 */

/*
 * Program: 01_basic_argc_argv.cpp
 * Folder:  CLI_Arguments/
 * Purpose: Demonstrates how C++ receives and prints command-line arguments
 *          using argc (argument count) and argv (argument vector).
 *
 * Concept Summary:
 * - argc: Total number of arguments passed (always >= 1 because argv[0]
 *         is the executable name/path).
 * - argv: Array of C-style strings (char*), where:
 *           argv[0]    -> executable name or full path
 *           argv[1]    -> first user argument
 *           argv[2]    -> second user argument
 *           argv[argc] -> guaranteed nullptr (end marker, not counted in argc)
 */

#include <iostream>
using namespace std;

int main(int argc, char* argv[]) {
    // Print total argument count (includes the program name itself)
    cout << "You have entered " << argc << " arguments:" << endl;

    // Iterate from index 0 up to argc - 1
    int i = 0;
    while (i < argc) {
        // i + 1 prints 1-based numbering for readability (Argument 1, 2, 3...)
        cout << "Argument " << i + 1 << ": " << argv[i] << endl;
        i++;
    }

    return 0;
}

/*
 * DEV-C++ SETUP:
 *   1. Go to: Execute -> Parameters...
 *   2. Type:  hello geeks
 *   3. Click: OK, then press F11 (Compile & Run)
 *
 * EXPECTED OUTPUT (Windows / Dev-C++):
 *   You have entered 3 arguments:
 *   Argument 1: D:\C Language VU\01_basic_argc_argv.exe
 *   Argument 2: hello
 *   Argument 3: geeks
 *
 * EXPECTED OUTPUT (Linux / macOS terminal: ./01_basic_argc_argv hello geeks):
 *   You have entered 3 arguments:
 *   Argument 1: ./01_basic_argc_argv
 *   Argument 2: hello
 *   Argument 3: geeks
 *
 * DRY-RUN TRACE (for parameters: hello geeks):
 *   argc = 3
 *   i = 0: 0 < 3 (TRUE)  -> prints Argument 1: <program path>
 *   i = 1: 1 < 3 (TRUE)  -> prints Argument 2: hello
 *   i = 2: 2 < 3 (TRUE)  -> prints Argument 3: geeks
 *   i = 3: 3 < 3 (FALSE) -> loop terminates (argv[3] is nullptr)
 */

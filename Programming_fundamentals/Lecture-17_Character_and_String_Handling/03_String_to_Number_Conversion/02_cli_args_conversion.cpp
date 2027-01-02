/*
 * Program: 02_cli_args_conversion.cpp
 * Folder:  03_String_to_Number_Conversion/
 * Purpose: Demonstrates how to receive command-line arguments using argc and
 *          argv[], and convert numeric string arguments into real numbers
 *          using atoi() and atof() from <cstdlib>.
 *
 * Concept Summary:
 * - Why do we need `atoi()` / `atof()` with `argc` and `argv[]`?
 *     In `int main(int argc, char* argv[])`, EVERY argument passed from the
 *     command line arrives as a C-string (`char*`), even if you type numbers
 *     like `45` or `12.89`.
 *       - `argc`    -> Argument Count (always at least 1, because `argv[0]` is
 *                      the program's own name/path).
 *       - `argv[0]` -> Program name (e.g., `02_cli_args_conversion.exe`).
 *       - `argv[1]` -> First user argument (as a C-string).
 *       - `argv[2]` -> Second user argument (as a C-string).
 * - Safety Check:
 *     Always check `if (argc < 3)` before accessing `argv[1]` or `argv[2]`.
 *     Accessing an `argv[]` index that wasn't passed causes a crash or
 *     undefined behavior.
 * - Conversion:
 *     Use `atoi(argv[i])` for whole numbers (`int`) and `atof(argv[i])` for
 *     decimal numbers (`double`).
 */

#include <iostream>
#include <cstdlib>   // Required for atoi() and atof()
using namespace std;

int main(int argc, char* argv[]) {
    cout << "Total arguments received (argc): " << argc << endl;
    cout << "Program name (argv[0]):          " << argv[0] << endl;
    cout << "----------------------------------------" << endl;

    // 1. Validate that the user passed at least 2 arguments (name + 2 numbers)
    if (argc < 3) {
        cout << "Usage:   " << argv[0] << " <int_number> <decimal_number>" << endl;
        cout << "Example: " << argv[0] << " 45 12.89" << endl;
        return 1;  // Return non-zero to indicate missing arguments
    }

    // 2. Show raw arguments as strings (before conversion)
    cout << "Raw argv[1] (string): " << argv[1] << endl;
    cout << "Raw argv[2] (string): " << argv[2] << endl;

    // 3. Convert C-strings to real numbers
    int    firstNum  = atoi(argv[1]);
    double secondNum = atof(argv[2]);

    cout << "\n--- After Conversion ---" << endl;
    cout << "atoi(argv[1]) = " << firstNum  << endl;
    cout << "atof(argv[2]) = " << secondNum << endl;
    cout << "Sum           = " << (firstNum + secondNum) << endl;
    cout << "Product       = " << (firstNum * secondNum) << endl;

    return 0;
}

/*
 * DEV-C++ SETUP (How to pass command-line arguments):
 *   1. Save this file inside:
 *        CS201_Lecture16_Character_and_String_Handling/03_String_to_Number_Conversion/
 *      as `02_cli_args_conversion.cpp`.
 *   2. Press F9 to Compile first.
 *   3. Go to: Execute -> Parameters...
 *   4. Type: 45 12.89  and click OK.
 *   5. Press F10 (Run).
 *
 * OR RUN FROM WINDOWS CMD:
 *   02_cli_args_conversion.exe 45 12.89
 *
 * EXPECTED OUTPUT (for arguments: 45 12.89):
 *   Total arguments received (argc): 3
 *   Program name (argv[0]):          02_cli_args_conversion.exe
 *   ----------------------------------------
 *   Raw argv[1] (string): 45
 *   Raw argv[2] (string): 12.89
 *
 *   --- After Conversion ---
 *   atoi(argv[1]) = 45
 *   atof(argv[2]) = 12.89
 *   Sum           = 57.89
 *   Product       = 580.05
 *
 * DRY-RUN TRACE:
 *   Command: 02_cli_args_conversion.exe 45 12.89
 *   - argc = 3  (>= 3, so safety check passes).
 *   - argv[0] = "02_cli_args_conversion.exe"
 *   - argv[1] = "45"    -> atoi("45")    = 45    (int)
 *   - argv[2] = "12.89" -> atof("12.89") = 12.89 (double)
 *   - Sum     = 45 + 12.89 = 57.89
 *   - Product = 45 * 12.89 = 580.05
 */

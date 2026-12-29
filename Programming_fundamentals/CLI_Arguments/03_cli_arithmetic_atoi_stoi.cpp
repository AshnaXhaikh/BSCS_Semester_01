/*
 * Program: 03_cli_arithmetic_atoi_stoi.cpp
 * Folder:  CLI_Arguments/
 * Purpose: Demonstrates how to convert C-string command-line arguments
 *          (argv[]) into integers using atoi() and stoi() so you can
 *          perform arithmetic on them safely.
 *
 * Concept Summary:
 * - Everything inside `argv[]` is a C-style string (`char*`), NOT an int.
 *   Passing `10 20` stores `"10"` and `"20"` as character pointers.
 *   Writing `argv[1] + argv[2]` will NOT compile because you cannot add
 *   two pointers together.
 * - `atoi()` (from <cstdlib>): Converts a C-string to `int`. Works even in
 *   older C++98 compilers, but silently returns `0` on invalid text (like "abc").
 * - `stoi()` (from <string>): Modern C++11+ conversion. Safer because it
 *   throws `std::invalid_argument` on non-numeric input instead of returning 0.
 * - Exam Gotcha: Always check `if (argc < N)` before accessing `argv[1]`,
 *   `argv[2]`, etc., otherwise the program may crash by reading out of bounds.
 *
 * Dev-C++ Note:
 * - Older Dev-C++ defaults to C++98, where `stoi()` may fail to compile.
 *   Enable `-std=c++11` in: Tools -> Compiler Options ->
 *   "Add the following commands when calling the compiler".
 */

#include <iostream>
#include <cstdlib>   // Required for atoi()
#include <string>    // Required for stoi() (C++11 or later)
using namespace std;

int main(int argc, char* argv[]) {
    // Safety check: need at least 3 arguments
    // argv[0] = program name, argv[1] = first number, argv[2] = second number
    if (argc < 3) {
        cout << "Usage: " << argv[0] << " <num1> <num2>" << endl;
        return 1; // Non-zero return value signals an error to the OS
    }

    // Method 1: atoi() from <cstdlib> (C-style conversion)
    int a = atoi(argv[1]);   // "10" -> 10
    int b = atoi(argv[2]);   // "20" -> 20
    cout << "Using atoi(): " << a << " + " << b << " = " << (a + b) << endl;

    // Method 2: stoi() from <string> (modern C++11+ conversion)
    int x = stoi(argv[1]);   // "10" -> 10
    int y = stoi(argv[2]);   // "20" -> 20
    cout << "Using stoi(): " << x << " * " << y << " = " << (x * y) << endl;

    return 0;
}

/*
 * DEV-C++ SETUP (for simple, space-free arguments):
 *   1. Go to: Execute -> Parameters...
 *   2. Type:  10 20
 *   3. Click: OK, then press F11 (Compile & Run)
 *
 * WINDOWS CMD SETUP:
 *   1. Compile once in Dev-C++ (press F9) to generate the .exe file.
 *   2. Open the folder containing the .exe in File Explorer.
 *   3. Click the address bar, type `cmd`, and press Enter.
 *   4. Run the program:
 *        03_cli_arithmetic_atoi_stoi.exe 10 20
 *
 * EXPECTED OUTPUT (Windows / Dev-C++ & CMD):
 *   Using atoi(): 10 + 20 = 30
 *   Using stoi(): 10 * 20 = 200
 *
 * EXPECTED OUTPUT (if run with missing arguments, e.g., only 10):
 *   Usage: D:\C Language VU\03_cli_arithmetic_atoi_stoi.exe <num1> <num2>
 *
 * DRY-RUN TRACE (for parameters: 10 20):
 *   argc    = 3
 *   argv[0] = <program path>
 *   argv[1] = "10"   (char*, NOT int)
 *   argv[2] = "20"   (char*, NOT int)
 *   argv[3] = nullptr
 *
 *   Step 1: if (3 < 3)  -> FALSE (continues safely)
 *   Step 2: a = atoi("10") -> 10,  b = atoi("20") -> 20  -> prints 10 + 20 = 30
 *   Step 3: x = stoi("10") -> 10,  y = stoi("20") -> 20  -> prints 10 * 20 = 200
 *   Step 4: returns 0 (success)
 */

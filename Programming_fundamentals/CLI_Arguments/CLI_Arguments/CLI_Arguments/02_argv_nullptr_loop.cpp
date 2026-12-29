/*
 * Program: 02_argv_nullptr_loop.cpp
 * Folder:  CLI_Arguments/
 * Purpose: Demonstrates how to iterate through command-line arguments
 *          WITHOUT using argc, by relying on the automatic nullptr
 *          sentinel at argv[argc].
 *
 * Concept Summary:
 * - The OS / C++ runtime automatically places `nullptr` at index `argc`
 *   right after the last user argument (it is NOT counted in argc).
 * - Because of this end marker, a loop can stop when `argv[i] == nullptr`,
 *   similar to how C-strings stop at `'\0'`.
 * - Exam Gotcha: NEVER print `argv[argc]` directly with `cout << argv[argc];`
 *   because passing a null `char*` pointer to `cout` causes undefined
 *   behavior (often crashing or breaking `cout`).
 *
 * Dev-C++ Note:
 * - Older Dev-C++ defaults to C++98, where `nullptr` may fail to compile.
 *   Either enable `-std=c++11` in: Tools -> Compiler Options ->
 *   "Add the following commands when calling the compiler",
 *   OR replace `nullptr` with `NULL`.
 */

#include <iostream>
using namespace std;

int main(int argc, char* argv[]) {
    cout << "Listing all arguments using nullptr sentinel:" << endl;

    // Loop stops the moment argv[i] hits nullptr — no need to check `i < argc`
    for (int i = 0; argv[i] != nullptr; i++) {
        cout << "argv[" << i << "] = " << argv[i] << endl;
    }

    return 0;
}

/*
 * DEV-C++ SETUP (for simple, space-free arguments):
 *   1. Go to: Execute -> Parameters...
 *   2. Type:  hello geeks
 *   3. Click: OK, then press F11 (Compile & Run)
 *
 * WINDOWS CMD SETUP (for arguments WITH spaces / double quotes):
 *   Note: Dev-C++'s Parameters box often splits quoted strings on spaces.
 *   Use Windows CMD instead so multi-word strings stay as ONE argument:
 *   1. Compile once in Dev-C++ (press F9) to generate the .exe file.
 *   2. Open the folder containing the .exe in File Explorer.
 *   3. Click the address bar, type `cmd`, and press Enter.
 *   4. Run the program with quoted strings, e.g.:
 *        02_argv_nullptr_loop.exe 1 2 3 "Darse Nizami" 5 6 "my privilege" 8 9
 *
 * EXPECTED OUTPUT (Windows CMD with quoted spaced strings):
 *   Listing all arguments using nullptr sentinel:
 *   argv[0] = 02_argv_nullptr_loop.exe
 *   argv[1] = 1
 *   argv[2] = 2
 *   argv[3] = 3
 *   argv[4] = Darse Nizami
 *   argv[5] = 5
 *   argv[6] = 6
 *   argv[7] = my privilege
 *   argv[8] = 8
 *   argv[9] = 9
 *   (Note: CMD strips the double quotes, keeping the spaced text as one element.)
 *
 * EXPECTED OUTPUT (Windows / Dev-C++ with: hello geeks):
 *   Listing all arguments using nullptr sentinel:
 *   argv[0] = D:\C Language VU\02_argv_nullptr_loop.exe
 *   argv[1] = hello
 *   argv[2] = geeks
 *
 * EXPECTED OUTPUT (Linux / macOS terminal: ./02_argv_nullptr_loop hello geeks):
 *   Listing all arguments using nullptr sentinel:
 *   argv[0] = ./02_argv_nullptr_loop
 *   argv[1] = hello
 *   argv[2] = geeks
 *
 * DRY-RUN TRACE (for parameters: hello geeks):
 *   argc = 3  (not used in loop condition, shown for reference)
 *   i = 0: argv[0] != nullptr (TRUE)  -> prints argv[0] = <program path>
 *   i = 1: argv[1] != nullptr (TRUE)  -> prints argv[1] = hello
 *   i = 2: argv[2] != nullptr (TRUE)  -> prints argv[2] = geeks
 *   i = 3: argv[3] != nullptr (FALSE) -> hits nullptr, loop terminates!
 */

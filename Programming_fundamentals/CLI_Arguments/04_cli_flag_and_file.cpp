/*
 * Program: 04_cli_flag_and_file.cpp
 * Folder:  CLI_Arguments/
 * Purpose: Demonstrates a real-world CLI pattern: accepting a required
 *          filename (argv[1]) along with an optional `-v` (verbose) flag
 *          to count the lines in a text file.
 *
 * Concept Summary:
 * - Command-line tools commonly mix positional arguments (like a filename)
 *   with optional flags (like `-v` for verbose output).
 * - Exam Gotcha (Pointer vs. Text Comparison):
 *     `argv[i] == "-v"` compares two memory ADDRESSES (almost always false!).
 *     Convert to `std::string` first (`string(argv[i]) == "-v"`) or use
 *     `strcmp(argv[i], "-v") == 0` from <cstring> to compare actual text.
 * - Always validate `argc < 2` before accessing `argv[1]`, and check
 *   `if (!file)` to handle missing or unreadable files cleanly.
 *
 * Dev-C++ Note:
 * - Make sure `notes.txt` exists in the same folder as your compiled `.exe`
 *   (or pass the full path in quotes when running from Windows CMD).
 */

#include <iostream>
#include <fstream>   // Required for ifstream
#include <string>    // Required for std::string and getline()
using namespace std;

int main(int argc, char* argv[]) {
    // Safety check: need at least 2 arguments
    // argv[0] = program name, argv[1] = filename
    if (argc < 2) {
        cout << "Usage: " << argv[0] << " <filename> [-v]" << endl;
        return 1; // Non-zero return value signals an error to the OS
    }

    string filename = argv[1];
    bool verbose = false;

    // Scan any remaining arguments starting from index 2 for optional flags
    for (int i = 2; i < argc; i++) {
        // Convert C-string argv[i] to std::string so == compares text, not pointers
        if (string(argv[i]) == "-v") {
            verbose = true;
        }
    }

    if (verbose) {
        cout << "[INFO] Opening file: " << filename << endl;
    }

    ifstream file(filename);
    if (!file) {
        cout << "Error: Could not open " << filename << endl;
        return 1;
    }

    int lineCount = 0;
    string line;
    while (getline(file, line)) {
        lineCount++;
    }

    cout << "Total lines: " << lineCount << endl;
    return 0;
}

/*
 * DEV-C++ SETUP (for simple, space-free filenames):
 *   1. Create a sample file named `notes.txt` in the same folder as the .exe.
 *   2. Go to: Execute -> Parameters...
 *   3. Type:  notes.txt -v
 *   4. Click: OK, then press F11 (Compile & Run)
 *
 * WINDOWS CMD SETUP (recommended if the filename or path has spaces):
 *   1. Compile once in Dev-C++ (press F9) to generate the .exe file.
 *   2. Open the folder containing the .exe in File Explorer.
 *   3. Click the address bar, type `cmd`, and press Enter.
 *   4. Run the program:
 *        04_cli_flag_and_file.exe notes.txt -v
 *      Or with a spaced filename:
 *        04_cli_flag_and_file.exe "my study notes.txt" -v
 *
 * EXPECTED OUTPUT (with -v flag, assuming notes.txt has 12 lines):
 *   [INFO] Opening file: notes.txt
 *   Total lines: 12
 *
 * EXPECTED OUTPUT (without -v flag, Parameters: notes.txt):
 *   Total lines: 12
 *
 * EXPECTED OUTPUT (missing filename argument):
 *   Usage: D:\C Language VU\04_cli_flag_and_file.exe <filename> [-v]
 *
 * DRY-RUN TRACE (for parameters: notes.txt -v):
 *   argc    = 3
 *   argv[0] = <program path>
 *   argv[1] = "notes.txt"
 *   argv[2] = "-v"
 *   argv[3] = nullptr
 *
 *   Step 1: if (3 < 2)             -> FALSE (continues safely)
 *   Step 2: filename = "notes.txt", verbose = false
 *   Step 3: i = 2: 2 < 3 (TRUE)    -> string("-v") == "-v" (TRUE) -> verbose = true
 *   Step 4: i = 3: 3 < 3 (FALSE)   -> flag-scanning loop terminates
 *   Step 5: if (verbose)           -> TRUE -> prints [INFO] Opening file: notes.txt
 *   Step 6: reads file line by line, increments lineCount, prints Total lines: 12
 *   Step 7: returns 0 (success)
 */

/*
 * Program: 01_lecture18_file_handling_practice.cpp
 * Folder:  CS201_Lecture18_File_Handling/
 * Purpose: Complete hands-on practice covering CS201 Lecture 18:
 *          1. Creating and writing a text file (ofstream, ios::out)
 *          2. Appending a new line without erasing old data (ios::app)
 *          3. Reading line-by-line (getline) + splitting with strtok() & atof()
 *          4. Exact character-by-character copy (.get() and .put())
 *
 * Headers Required:
 *   <iostream> -> cout, endl
 *   <fstream>  -> ifstream, ofstream, ios::in, ios::out, ios::app
 *   <cstring>  -> strtok()
 *   <cstdlib>  -> atof()
 *
 * Key Gotcha (Dev-C++):
 *   Short filenames like "payroll.txt" are created/opened inside the
 *   EXACT same folder where the compiled .exe file sits.
 */

#include <iostream>
#include <fstream>   // Required for ifstream and ofstream
#include <cstring>   // Required for strtok()
#include <cstdlib>   // Required for atof()
using namespace std;

int main() {
    // =========================================================================
    // PART 1: CREATE & WRITE TO A FILE (ofstream with default ios::out)
    // =========================================================================
    ofstream outFile;
    outFile.open("payroll.txt", ios::out);   // Creates file (or overwrites if it exists)

    if (!outFile) {
        cout << "Error: Could not create payroll.txt!" << endl;
        return 1;
    }

    outFile << "Ali 50000.50" << endl;
    outFile << "Sara 62000.00" << endl;
    outFile.close();   // Always close so data is saved and handle is freed

    cout << "Step 1: Created payroll.txt with 2 employees." << endl;
    cout << "----------------------------------------" << endl;

    // =========================================================================
    // PART 2: APPEND TO THE EXISTING FILE (ios::app)
    // =========================================================================
    ofstream appendFile;
    appendFile.open("payroll.txt", ios::app); // Keeps existing data, writes at end

    if (!appendFile) {
        cout << "Error: Could not open payroll.txt for appending!" << endl;
        return 1;
    }

    appendFile << "Ahmed 48000.75" << endl;
    appendFile.close();

    cout << "Step 2: Appended Ahmed to payroll.txt." << endl;
    cout << "----------------------------------------" << endl;

    // =========================================================================
    // PART 3: READ LINE-BY-LINE (getline) + PARSE (strtok & atof)
    // =========================================================================
    ifstream inFile;
    inFile.open("payroll.txt", ios::in);

    if (!inFile) {
        cout << "Error: Could not open payroll.txt for reading!" << endl;
        return 1;
    }

    cout << "Step 3: Reading & Calculating Total Payroll:" << endl;

    char line[100];
    double totalSalary = 0.0;

    // Note: Using getline() as the loop condition prevents the classic
    // extra-blank-line bug that happens with while (!inFile.eof()).
    while (inFile.getline(line, 100)) {
        char* name   = strtok(line, " ");    // First token: employee name
        char* salStr = strtok(NULL, " ");    // Second token: salary as text

        if (name != NULL && salStr != NULL) {
            double salary = atof(salStr);    // Convert text "50000.50" -> double
            totalSalary += salary;
            cout << "  Employee: " << name << " | Salary: " << salary << endl;
        }
    }

    inFile.close();
    cout << "  Total Payroll: " << totalSalary << endl;
    cout << "----------------------------------------" << endl;

    // =========================================================================
    // PART 4: EXACT CHARACTER-BY-CHARACTER COPY (.get() and .put())
    // =========================================================================
    ifstream srcFile("payroll.txt");         // Shorthand: declare + open
    ofstream copyFile("payroll_backup.txt");

    if (!srcFile || !copyFile) {
        cout << "Error: Could not open files for backup copy!" << endl;
        return 1;
    }

    char ch;
    while (srcFile.get(ch)) {                // Preserves spaces & '\n' exactly
        copyFile.put(ch);
    }

    srcFile.close();
    copyFile.close();

    cout << "Step 4: Exact backup saved to payroll_backup.txt." << endl;

    return 0;
}

/*
 * DEV-C++ SETUP:
 *   1. Save this file as `01_lecture18_file_handling_practice.cpp`.
 *   2. Press F11 (Compile & Run).
 *   3. Check the same folder as your .exe — you will see BOTH:
 *        - `payroll.txt`
 *        - `payroll_backup.txt`
 *      Open them in Notepad to verify their contents!
 *
 * EXPECTED CONSOLE OUTPUT:
 *   Step 1: Created payroll.txt with 2 employees.
 *   ----------------------------------------
 *   Step 2: Appended Ahmed to payroll.txt.
 *   ----------------------------------------
 *   Step 3: Reading & Calculating Total Payroll:
 *     Employee: Ali | Salary: 50000.5
 *     Employee: Sara | Salary: 62000
 *     Employee: Ahmed | Salary: 48000.75
 *     Total Payroll: 160001.25
 *   ----------------------------------------
 *   Step 4: Exact backup saved to payroll_backup.txt.
 *
 * EXPECTED CONTENTS OF payroll.txt (and payroll_backup.txt):
 *   Ali 50000.50
 *   Sara 62000.00
 *   Ahmed 48000.75
 *
 * DRY-RUN TRACE:
 *   - Step 1: ios::out creates payroll.txt and writes Ali and Sara.
 *   - Step 2: ios::app jumps to the end without erasing Ali/Sara and adds Ahmed.
 *   - Step 3:
 *     - Line 1: "Ali 50000.50"   -> name="Ali",   salStr="50000.50" -> 50000.5
 *     - Line 2: "Sara 62000.00"  -> name="Sara",  salStr="62000.00" -> 62000.0
 *     - Line 3: "Ahmed 48000.75" -> name="Ahmed", salStr="48000.75" -> 48000.75
 *     - Sum: 50000.5 + 62000 + 48000.75 = 160001.25
 *   - Step 4: .get(ch) reads every single byte including '\n' and .put(ch)
 *     writes an exact clone into payroll_backup.txt.
 */

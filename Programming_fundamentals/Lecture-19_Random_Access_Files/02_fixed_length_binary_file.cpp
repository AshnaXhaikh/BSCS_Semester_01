#include <iostream>
#include <fstream>   // Required for fstream (reading and writing files)
using namespace std;

// 1. Define a fixed-length record structure.
// Every Student object will take the EXACT SAME number of bytes in memory and on disk.
struct Student {
    int id;          // Usually 4 bytes
    char name[20];   // Exactly 20 bytes
    char city[20];   // Exactly 20 bytes
};

int main() {
    // Open a binary file for both writing (ios::out) and reading (ios::in).
    // ios::trunc clears any old data so we start fresh every time you run this.
    // ios::binary tells C++ to store raw bytes without changing newlines.
    fstream file("students.dat", ios::out | ios::in | ios::binary | ios::trunc);

    // Check if the file opened properly
    if (!file) {
        cout << "Error: Could not open students.dat!" << endl;
        return 1;
    }

    // ---------------------------------------------------------
    // PART A: Write 3 fixed-length records into the file
    // ---------------------------------------------------------
    Student s1 = {1, "Ali",   "Sukkur"};
    Student s2 = {2, "Sara",  "Karachi"};
    Student s3 = {3, "Ahmed", "Lahore"};

    // sizeof(Student) gives the exact byte size of ONE Student record.
    // reinterpret_cast<char*>(&s1) treats the address of s1 as raw bytes.
    file.write(reinterpret_cast<char*>(&s1), sizeof(Student)); // Written at Record #1 (starts at byte 0)
    file.write(reinterpret_cast<char*>(&s2), sizeof(Student)); // Written at Record #2
    file.write(reinterpret_cast<char*>(&s3), sizeof(Student)); // Written at Record #3

    cout << "Each Student record size: " << sizeof(Student) << " bytes." << endl;

    // ---------------------------------------------------------
    // PART B: Jump directly to Student #2 using its byte number
    // ---------------------------------------------------------
    int targetRecord = 2;   // We want the 2nd student (Sara)

    // Formula: (Record Number - 1) * Size of ONE record
    // Why subtract 1? Because byte counting starts at 0, not 1.
    // For Record #2: (2 - 1) * sizeof(Student) = 1 * sizeof(Student)
    long bytePosition = (targetRecord - 1) * sizeof(Student);

    // Move the READING cursor (get pointer) straight to bytePosition from the beginning (ios::beg).
    // This skips Record #1 completely without reading it!
    file.seekg(bytePosition, ios::beg);

    // Verify where the reading cursor is standing right now using tellg()
    cout << "Jumped reading cursor to byte: " << file.tellg() << endl;

    // Create an empty Student variable to hold the data we are about to read
    Student result;

    // Read exactly ONE Student's worth of bytes from the current cursor position into 'result'
    file.read(reinterpret_cast<char*>(&result), sizeof(Student));

    // Print the student we jumped directly to
    cout << "\n--- Record Found ---" << endl;
    cout << "ID:   " << result.id << endl;
    cout << "Name: " << result.name << endl;
    cout << "City: " << result.city << endl;

    // Always close the file when finished
    file.close();

    return 0;
}

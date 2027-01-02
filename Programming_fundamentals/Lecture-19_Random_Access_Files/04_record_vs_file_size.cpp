#include <iostream>
#include <fstream>
using namespace std;

// Fixed-length Student record structure
struct Student {
    int id;          // Typically 4 bytes
    char name[20];   // 20 bytes
    char city[20];   // 20 bytes
};

int main() {
    // Open binary file for both writing and reading (trunc starts fresh each run)
    fstream file("students.dat", ios::out | ios::in | ios::binary | ios::trunc);

    if (!file) {
        cout << "Error: Could not open students.dat!" << endl;
        return 1;
    }

    // Write 3 sample Student records into the file
    Student s1 = {1, "Ali",   "Sukkur"};
    Student s2 = {2, "Sara",  "Karachi"};
    Student s3 = {3, "Ahmed", "Lahore"};

    file.write(reinterpret_cast<char*>(&s1), sizeof(Student));
    file.write(reinterpret_cast<char*>(&s2), sizeof(Student));
    file.write(reinterpret_cast<char*>(&s3), sizeof(Student));

    // 1. Size of ONE Student record (struct in RAM)
    cout << "One record size: " << sizeof(Student) << " bytes" << endl;

    // 2. Size of the ENTIRE file on disk (all records combined)
    file.seekg(0, ios::end);        // Jump read cursor to the very end
    long totalFileSize = file.tellg();
    cout << "Total file size: " << totalFileSize << " bytes" << endl;

    // Bonus: Calculate total number of records stored in the file
    long recordCount = totalFileSize / sizeof(Student);
    cout << "Total records in file: " << recordCount << endl;

    file.close();
    return 0;
}

One record size: 44 bytes
Total file size: 132 bytes
Total records in file: 3

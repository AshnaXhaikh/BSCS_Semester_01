#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int courses;

    cout << "How many courses are you taking? ";
    cin >> courses;

    int **grades = new int*[courses];
    int *gradeCounts = new int[courses];

    // 1. Read grades for each course
    for (int i = 0; i < courses; i++) {
        cout << "\nHow many grades for Course " << (i + 1) << "? ";
        cin >> gradeCounts[i];

        grades[i] = new int[gradeCounts[i]];

        for (int j = 0; j < gradeCounts[i]; j++) {
            cout << "  Grade #" << (j + 1) << ": ";
            cin >> grades[i][j];
        }
    }

    // 2. Calculate and print averages
    double overall = 0;
    cout << fixed << setprecision(2) << "\n--- Report Card ---\n";

    for (int i = 0; i < courses; i++) {
        int sum = 0;
        for (int j = 0; j < gradeCounts[i]; j++) {
            sum += grades[i][j];
        }

        double average = (double)sum / gradeCounts[i];
        overall += average;

        cout << "Course " << (i + 1) << ": final " << average << ", grades:";
        for (int j = 0; j < gradeCounts[i]; j++) {
            cout << " " << grades[i][j];
        }
        cout << endl;
    }

    cout << "Overall final: " << (overall / courses) << endl;

    // 3. Free memory in reverse order
    for (int i = 0; i < courses; i++) {
        delete[] grades[i];
    }
    delete[] grades;
    delete[] gradeCounts;

    return 0;
}

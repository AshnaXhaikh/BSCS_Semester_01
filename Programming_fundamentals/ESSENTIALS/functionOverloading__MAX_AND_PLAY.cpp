// Topic: Function Overloading in C++ (by parameter count and parameter type)
// Demonstrates how the compiler resolves overloaded functions at compile time.

#include <iostream>
using namespace std;

// Overloaded by parameter count (2 ints vs. 3 ints)
int max(int a, int b);
int max(int a, int b, int c);

// Overloaded by parameter type (float vs. int)
void play(float x);
void play(int x);

int main() {
    int a, b, c;
    int option;

    // Nested call to the 2-parameter max()
    int result = max(max(3, 0), 10);
    cout << "Nested max result: " << result << endl;

    // Demonstrates overload resolution based on literal type
    play(7);      // Calls play(int)
    play(7.0f);   // Calls play(float)

    cout << "\nHow many numbers do you want to compare (2 or 3)? ";
    if (!(cin >> option)) {
        cout << "Invalid input. Please enter 2 or 3." << endl;
        return 1;
    }

    switch (option) {
        case 2: {
            cout << "Enter 2 integers separated by a space: ";
            if (!(cin >> a >> b)) {
                cout << "Invalid input. Enter integers separated by spaces." << endl;
                return 1;
            }
            cout << "Max: " << max(a, b) << endl;
            break;
        }
        case 3: {
            cout << "Enter 3 integers separated by spaces: ";
            if (!(cin >> a >> b >> c)) {
                cout << "Invalid input. Enter integers separated by spaces." << endl;
                return 1;
            }
            cout << "Max: " << max(a, b, c) << endl;
            break;
        }
        default:
            cout << "Invalid option. Please enter 2 or 3." << endl;
            break;
    }

    return 0;
}

// Returns the larger of two integers
int max(int a, int b) {
    return (a > b) ? a : b;
}

// Returns the largest of three integers
int max(int a, int b, int c) {
    return (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
}

// Overload for float parameter
void play(float x) {
    cout << "I am Float!" << endl;
}

// Overload for int parameter
void play(int x) {
    cout << "I am an Integer!" << endl;
}

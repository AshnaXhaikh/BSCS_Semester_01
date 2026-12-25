#include <iostream>
using namespace std;

int main() {
    int number[] = {30, 10, 50, 5, 20};
    int n = sizeof(number) / sizeof(*number); // 20 / 4 = 5 elements

    int *ptr = number;   // points to number[0] (30)
    int smallest = *ptr; // dereference: copies the first value (30)

    // Header rules:
    // - int *curr = ptr + 1 : '*' declares curr as a pointer to int
    // - curr < ptr + n      : no '*', compares two addresses (spot vs. end fence)
    // - curr++              : no '*', moves curr to the next int address
    for (int *curr = ptr + 1; curr < ptr + n; curr++) {
        // Body rules:
        // - *curr reads the int value sitting at curr's address
        if (*curr < smallest) {
            smallest = *curr; // copies that int value into smallest
        }
    }

    cout << "Smallest = " << smallest << endl; // Output: 5
    return 0;
}

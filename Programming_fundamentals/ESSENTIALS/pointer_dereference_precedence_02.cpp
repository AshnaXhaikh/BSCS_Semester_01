#include <iostream>
using namespace std;

int main() {
    int number[] = {10, 20, 30, 40, 50};
    int *ptr = number; // points to number[0] (10)
    int n = 5;

    // 1. *(ptr + n - 1): shift address first, THEN dereference
    // Moves forward (5 - 1) = 4 int slots to number[4] and reads its value.
    int shiftedValue = *(ptr + n - 1);
    cout << "*(ptr + n - 1) = " << shiftedValue << endl; // Output: 50

    // 2. n - 1 + *ptr: dereference FIRST, THEN do arithmetic on that value
    // Unary * binds tighter than + and -, so *ptr reads 10, then (5 - 1) + 10 runs.
    int valueMath = n - 1 + *ptr;
    cout << "n - 1 + *ptr   = " << valueMath << endl;    // Output: 14

    // 3. Removing * from *ptr: (n - 1 + ptr) produces an address (int*), not an int
    // int bad = n - 1 + ptr;       // Compile error: cannot assign int* to int
    int *shiftedPtr = n - 1 + ptr;  // Valid: stores the address of number[4]
    int sameValue = *(n - 1 + ptr); // Valid: dereferences that shifted address (50)
    cout << "*shiftedPtr    = " << *shiftedPtr << endl;  // Output: 50
    cout << "*(n - 1 + ptr) = " << sameValue << endl;    // Output: 50

    // None of these expressions modify ptr itself; it still points to number[0] (10).
    cout << "*ptr           = " << *ptr << endl;         // Output: 10

    return 0;
}
==========OUTPUT=================
//*(ptr + n - 1) = 50
//n - 1 + *ptr   = 14
//*shiftedPtr    = 50
//*(n - 1 + ptr) = 50
//*ptr           = 10

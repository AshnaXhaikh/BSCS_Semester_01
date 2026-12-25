#include <iostream>
using namespace std;

int main() {
    int number[] = {10, 20, 30, 40, 50};

    // 1. ptr1 + 1 (non-modifying: ptr1 stays at 10)
    int *ptr1 = number;      // points to number[0] (10)
    int *ptr2 = ptr1 + 1;    // calculates next address; ptr1 does NOT change
    cout << *ptr1 << " " << *ptr2 << endl; // Output: 10 20

    // 2. ptr1++ (post-increment: copy old address first, then move ptr1)
    ptr1 = number;           // reset ptr1 back to number[0] (10)
    ptr2 = ptr1++;           // ptr2 gets 10's address, THEN ptr1 moves to 20
    cout << *ptr1 << " " << *ptr2 << endl; // Output: 20 10

    // 3. ++ptr1 (pre-increment: move ptr1 first, then copy new address)
    ptr1 = number;           // reset ptr1 back to number[0] (10)
    ptr2 = ++ptr1;           // ptr1 moves to 20 FIRST, then ptr2 gets 20's address
    cout << *ptr1 << " " << *ptr2 << endl; // Output: 20 20

    return 0;
}

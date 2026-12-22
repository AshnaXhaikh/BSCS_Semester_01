#include <iostream>
using namespace std;

int main() {
    int i = 9, j = 8; // 9 = 1001, 8 = 1000

    cout << "i = " << i << "\nj = " << j << endl;

    // AND
    cout << "Bitwise AND (i & j): " << (i & j) << endl;          // output = 8  (1000)
    cout << "Logical AND (i && j): " << (i && j) << endl;        // output = 1  (true)

    // OR
    cout << "Bitwise OR (i | j): " << (i | j) << endl;           // output = 9  (1001)
    cout << "Logical OR (i || j): " << (i || j) << endl;         // output = 1  (true)

    // XOR (no built-in logical XOR operator, so compare truthiness with !=)
    cout << "Bitwise XOR (i ^ j): " << (i ^ j) << endl;                   // output = 1  (0001)
    cout << "Logical XOR (!i != !j): " << (!i != !j) << endl;             // output = 0  (both true, so false)

    // Shifts (no logical equivalent)
    cout << "Bitwise left shift (i << 1): " << (i << 1) << endl; // output = 18 (10010)
    cout << "Bitwise right shift (i >> 1): " << (i >> 1) << endl;// output = 4  (0100)

    // NOT
    int i2 = 0;
    cout << "logical NOT on `0`: " << !i2 << endl; // output = 1
    cout << "logical NOT on `i`: " << !i << endl;  // output = 0
    cout << "Bitwise NOT on `0`: " << ~i2 << endl; // output = -1
    cout << "Bitwise NOT on `i`: " << ~i << endl;  // output = -10

    return 0;
}

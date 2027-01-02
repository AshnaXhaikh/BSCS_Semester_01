// Exploring struct memory layout, padding bytes, and pointer arithmetic
// using reinterpret_cast in C++.
//
// Note: Educational experiment only. Stepping across separate struct
// members with reinterpret_cast and reading uninitialized padding bytes
// invokes undefined behavior in standard C++; always use member access
// (s.x, s.y, s.c, s.b) in production code.

#include <iostream>
using namespace std;

int main() {
    // Typical 32-bit/64-bit layout (12 bytes total, 4-byte aligned):
    //   Offsets  0..3  (4 bytes): int  x
    //   Offsets  4..7  (4 bytes): int  y
    //   Offset   8     (1 byte) : char c
    //   Offset   9     (1 byte) : bool b
    //   Offsets 10..11 (2 bytes): trailing struct padding (uninitialized)
    struct mystruct {
        int x;
        int y;
        char c;
        bool b;
    };

    mystruct s;
    s.x = 5;
    s.y = 10;
    s.c = 'a';
    s.b = true;  // Stored as raw byte value 1 (0x01)

    // Reinterpret the start of s (offset 0) as an int*
    int* p = reinterpret_cast<int*>(&s);
    cout << *p << endl;  // Reads offsets 0..3 -> prints 5

    // Pointer arithmetic scales by sizeof(int) = 4 bytes (offset 0 -> 4)
    p++;
    cout << *p << endl;  // Reads offsets 4..7 -> prints 10

    // Advance another 4 bytes to land on s.c (offset 4 -> 8)
    p++;

    // Switch to char* at offset 8 so reads and increments are 1 byte wide
    char* ch = reinterpret_cast<char*>(p);
    cout << *ch << endl;  // Reads offset 8 -> prints 'a'

    // Advance by sizeof(char) = 1 byte to land on s.b (offset 8 -> 9)
    ch++;

    // Reinterpret offset 9 as bool* (ch still points to offset 9 as well)
    bool* bp = reinterpret_cast<bool*>(ch);
    cout << *bp << endl;  // Reads offset 9 as bool -> prints 1

    // Advance bp by sizeof(bool) = 1 byte into trailing padding (offset 9 -> 10)
    bp++;
    cout << *bp << endl;  // Uninitialized stack byte (printed 0 in test run; can vary)

    // ch was not incremented again, so it still points to s.b (offset 9, byte 0x01).
    // Printing byte 0x01 as char renders as a smiley face in Windows CP437 consoles.
    cout << *ch << endl;

    return 0;
}

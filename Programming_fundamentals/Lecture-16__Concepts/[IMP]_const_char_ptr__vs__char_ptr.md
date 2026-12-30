# `const char *` vs. `char *` in C++

Here is the difference directly in code—comparing what compiles, what fails, and when each one is valid.

## 1. Using `const` (Safe & Standard for String Literals)

```cpp
#include <iostream>
using namespace std;

int main() {
    // Points to read-only string literals
    const char *suits[4] = {"Spades", "Hearts", "Diamonds", "Clubs"};

    cout << suits[0] << endl;  // ✅ Prints: Spades

    // suits[0][0] = 'X';      // ❌ COMPILER ERROR (safe!)
                               // Protects you from editing read-only memory

    suits[0] = "Ace";          // ✅ WORKS!
                               // Reassigns the pointer to a new literal
    cout << suits[0] << endl;  // Prints: Ace

    return 0;
}
```

## 2. Without `const` on String Literals (Error / Crash)

```cpp
#include <iostream>
using namespace std;

int main() {
    // ❌ ERROR in modern C++ (C++11 and later):
    // "ISO C++ forbids converting a string constant to 'char*'"
    char *suits[4] = {"Spades", "Hearts", "Diamonds", "Clubs"};

    // Even if an older compiler lets it compile:
    suits[0][0] = 'X';         // 💥 CRASH (Undefined Behavior)
                               // Tries to write into read-only memory

    return 0;
}
```

## 3. Without `const` — The *Right* Way to Use It

If you actually want to modify the letters using `char *suits[4]`, point it to **modifiable `char` arrays**, not string literals:

```cpp
#include <iostream>
using namespace std;

int main() {
    // Modifiable character arrays (stored on the stack, NOT read-only)
    char s1[] = "Spades";
    char s2[] = "Hearts";
    char s3[] = "Diamonds";
    char s4[] = "Clubs";

    char *suits[4] = {s1, s2, s3, s4};

    suits[0][0] = 'X';         // ✅ WORKS! Modifies s1
    cout << suits[0] << endl;  // Prints: Xpades

    return 0;
}
```

## Takeaway

* Pointing to `"text"` literals $\rightarrow$ always use **`const char *`**.
* Want to change individual letters via `char *` $\rightarrow$ point to **`char name[]`** arrays instead.

# Dynamic 2D Arrays & Pointer Arithmetic (`int **p`)

A detailed, exam-ready guide to **dynamic 2D arrays** and **double-pointer arithmetic** in C++. This program allocates a $3 \times 4$ matrix on the heap, fills it with multiples of $10$, and demonstrates how different pointer expressions (`*p`, `**p`, `*p + 1`, `**p + 1`, `*(*(p + 1) + 0)`, and `p[2][2]`) access addresses and values.

---

## 1. Visual Memory Map

In this program, `N = 3` (rows) and each row has `4` columns:

```text
p (int **)
  │
  ▼
[ p[0] ] ──► [  10 |  20 |  30 |  40 ]   (Row 0: addresses A0, A0+4, A0+8, A0+12)
[ p[1] ] ──► [  50 |  60 |  70 |  80 ]   (Row 1: addresses A1, A1+4, A1+8, A1+12)
[ p[2] ] ──► [  90 | 100 | 110 | 120 ]   (Row 2: addresses A2, A2+4, A2+8, A2+12)
```

*(Assuming a standard 4-byte `int`, adding `1` to an `int *` moves forward by **4 bytes** to the next integer.)*

---

## 2. Complete C++ Code

```cpp
#include <iostream>
using namespace std;

int main() {
    int N = 3;
    int **p = new int *[N]; // 1. Allocate the spine (3 row pointers)
    int x = 1;

    for (int i = 0; i < N; i++) {
        p[i] = new int[4]; // 2. Allocate each row (4 integers)

        for (int j = 0; j < 4; j++, x++) {
            p[i][j] = 10 * x;
            cout.width(4);
            cout << p[i][j] << " ";
        }
        cout << endl;
    }

    // Print addresses and values using pointer arithmetic
    cout << endl << *p << endl;
    cout << **p << endl;
    cout << *p + 1 << endl;
    cout << **p + 1 << endl;
    cout << *(*(p + 1) + 0) << endl;
    cout << p[2][2] << endl;

    // 3. Free each dynamically allocated row first
    for (int i = 0; i < N; i++) {
        delete[] p[i];
        p[i] = NULL; // Avoid dangling row pointers
    }

    // 4. Free the array of row pointers (the spine)
    delete[] p;
    p = NULL; // Avoid dangling main pointer

    return 0;
}
```

---

## 3. Decoding Every Pointer Expression (Exam Gold!)

This is the most important part for exams. Notice the difference between **moving a pointer** (changing an address) and **modifying a value**:

| Expression | Equivalent Form | What It Prints | Explanation |
| :--- | :--- | :--- | :--- |
| **`*p`** | `p[0]` or `&p[0][0]` | **Memory address** (e.g., `0x...`) | Dereferences `p` once: gives the starting address of **Row 0**. |
| **`**p`** | `p[0][0]` | **`10`** | Dereferences `p` twice: goes to Row 0, then reads the first integer (`10`). |
| **`*p + 1`** | `&p[0][1]` | **Memory address** (`*p` + 4 bytes) | `*p` is an `int *` (address of `10`). Adding `1` moves the pointer to the **next `int` (`20`)**, printing its address. |
| **`**p + 1`** | `p[0][0] + 1` | **`11`** | `**p` evaluates to the **value `10`** first (because `*` has higher precedence than `+`), then adds `1` to get **`11`**. |
| **`*(*(p + 1) + 0)`** | `p[1][0]` | **`50`** | `p + 1` moves down 1 row (to Row 1). `*(p + 1)` gets Row 1's pointer. `+ 0` stays at column 0. Outer `*` reads **`50`**. |
| **`p[2][2]`** | `*(*(p + 2) + 2)` | **`110`** | Row `2` (3rd row), Column `2` (3rd element) = **`110`**. |

### Golden Rule of Precedence
In C++, the dereference operator **`*`** has **higher precedence** than addition **`+`**:
* `*p + 1` $\rightarrow$ `(*p) + 1` $\rightarrow$ **address** of the 2nd element in Row 0.
* `**p + 1` $\rightarrow$ `(**p) + 1` $\rightarrow$ **value** `10 + 1 = 11` (NOT `20`!).
* To actually get the **value** `20`, you need parentheses: `*(*p + 1)`.

---

## 4. Sample Console Output

```text
  10   20   30   40 
  50   60   70   80 
  90  100  110  120 

0x55a1b2c3d2a0
10
0x55a1b2c3d2a4
11
50
110
```

*(The exact hexadecimal addresses will differ every time you run the program, but `*p + 1` will always be `4` bytes higher than `*p` on a 32-bit `int` system.)*

---

## 5. Step-by-Step Formatting & Cleanup Notes

* **`cout.width(4);`**  
  Right-aligns the next printed value inside a field of **4 characters** so the matrix columns line up neatly. *(Note: `cout.width()` only applies to the **single next** `cout <<` output, which is why it is placed inside the inner loop.)*
* **Reverse-Order Cleanup (`delete[]` + `NULL`):**
  1. Delete every row inside a loop (`delete[] p[i]; p[i] = NULL;`).
  2. Delete the spine (`delete[] p; p = NULL;`).
  * Setting pointers to `NULL` (C++98 compatible) prevents accidental reuse of freed memory (**dangling pointers**).

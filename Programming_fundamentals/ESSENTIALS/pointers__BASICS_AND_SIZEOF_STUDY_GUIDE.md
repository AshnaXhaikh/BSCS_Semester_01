# 3.0 Pointers & `sizeof` — Study Guide

## 3.0.1 Pointers: The Absolute Basics

Every variable occupies space in computer memory (measured in **bytes**) and has two distinct attributes:
- **Value:** *What* the variable stores (e.g., `42`).
- **Address:** *Where* the variable lives in memory.

A **pointer** is a variable that stores the **memory address** of another variable. Think of it like a **signpost**: it doesn't hold the destination itself, just the location pointing to how to reach it.

---

## 3.0.2 Declaring Your First Pointer

```cpp
int *p;
```

- Here, `*` does **not** mean multiplication. It declares `p` as a pointer.
- **Type of `p`:** `int *` (read as *"pointer to `int`"*).
- Pointers are typed — `int *p` can only point to data of type `int`.
- You can declare a regular variable and a pointer in the same statement:
  ```cpp
  int ivar, *ptr; // ivar is int, ptr is int*
  ```

---

## 3.0.3 Assigning Values & Dereferencing

### 1. What You *Cannot* Assign
You cannot assign an arbitrary integer literal as an address:
```cpp
p = 148324; // Compile error!
```

### 2. Null Pointers (`NULL` / `0`)
The **only** literal you can assign to a pointer is `0`, which creates a **null pointer** (points to nothing, like a blank signpost). By convention, use `NULL` instead of `0` so it isn't confused with an integer:
```cpp
p = NULL; // Requires <cstring> or <iostream>
```
> **Warning:** Dereferencing a `NULL` pointer is strictly forbidden and will cause a crash (undefined behavior).

### 3. The Reference (Address-of) Operator (`&`)
The unary prefix operator `&` returns the memory address of an existing variable:
```cpp
int i = 2;
int *p;
p = &i; // p now stores the address of i
```

### 4. The Dereference Operator (`*`)
Placing `*` in front of an existing pointer accesses the **value stored at the address it points to**:
```cpp
int ivar = 2;
int *ptr = &ivar;

cout << *ptr; // Prints 2 (reads ivar through ptr)

*ptr = 4;     // Changes ivar to 4 (does NOT change the address stored in ptr)
```

### Quick Type Rule
If you declare `ANY_TYPE *pointer;`:
- `pointer` has type **`ANY_TYPE *`** (holds an address).
- `*pointer` has type **`ANY_TYPE`** (represents the value at that address).

### The Dual Nature of `*`
| Context | Example | Meaning |
| :--- | :--- | :--- |
| Multiplication | `a * b` | Binary multiplication operator |
| Declaration | `int *p;` | Declares `p` as a pointer to `int` |
| Expression | `*p = 4;` | Dereferences `p` (accesses the target value) |

---

## 3.0.4 The `sizeof` Operator

`sizeof` is a **unary prefix operator** (and keyword) with the highest possible precedence. It tells you **how many bytes** of memory a type, variable, literal, or expression occupies.

### Parentheses Rules
- **Type names:** Parentheses are **required** — e.g., `sizeof(char)`.
- **Variables / literals / array names:** Parentheses are **optional** — e.g., `sizeof c`.

### Examples
```cpp
char c;
int i;
char tab[10];

i = sizeof(char);   // 1 byte
i = sizeof c;       // 1 byte
i = sizeof tab;     // 10 bytes (entire array: 10 * 1)
i = sizeof tab[1];  // 1 byte (a single char element)
i = sizeof i;       // Typically 4 bytes (32 bits), depends on platform/compiler
```

### Memory Environment Check Program

```cpp
#include <iostream>

using namespace std;

int main(void) {
    cout << "This computing environment uses:" << endl;
    cout << sizeof(char) << " bytes for chars" << endl;
    cout << sizeof(short int) << " bytes for shorts" << endl;
    cout << sizeof(int) << " bytes for ints" << endl;
    cout << sizeof(long int) << " bytes for longs" << endl;
    cout << sizeof(float) << " bytes for floats" << endl;
    cout << sizeof(double) << " bytes for doubles" << endl;
    cout << sizeof(bool) << " byte for bools" << endl;
    cout << sizeof(int *) << " bytes for pointers" << endl;
    return 0;
}
```

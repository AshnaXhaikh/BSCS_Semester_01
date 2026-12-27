# Dynamic Memory Allocation with Bubble Sort

## Overview

This program dynamically allocates an integer array at runtime using `new[]`, populates it with user input, sorts it in ascending order using **Bubble Sort**, and safely releases the allocated memory with `delete[]`.

It demonstrates:
- Dynamic memory allocation (`new[]` / `delete[]`)
- Input stream validation (`!(cin >> size)`)
- Pointer arithmetic vs. array subscript notation (`array[i]` $\equiv$ `*(array + i)`)
- Null-pointer safety and clearing dangling pointers (`array = NULL;`)

---

## Key Concepts

| Concept | Usage in Code | Purpose |
| :--- | :--- | :--- |
| **Dynamic Allocation** | `int *array = new int[size];` | Allocates memory for `size` integers on the heap at runtime. |
| **Stream Validation** | `if (!(cin >> size) || size <= 0)` | Catches both non-numeric input and non-positive array sizes in one check. |
| **Subscript Dereference** | `cin >> array[i];` | `[]` already dereferences `*(array + i)`, so no extra `*` is needed. |
| **Memory Deallocation** | `delete[] array;` | Frees the dynamically allocated array to prevent memory leaks. |
| **Dangling Pointer Guard** | `array = NULL;` | Clears the old address after freeing memory (use `nullptr` in C++11+). |
| **Null Check in Function** | `if (arr == NULL || size <= 1)` | Prevents crashing on a null pointer and skips sorting if there are 0 or 1 elements. |

---

## Solution Code

```cpp
#include <iostream>
using namespace std;

void bubbleSort(int arr[], int size);

int main() {
    int size = 0;

    cout << "How many numbers would you like to sort? ";

    // Reads as: "If reading into size FAILED, OR size is 0 or negative..."
    if (!(cin >> size) || size <= 0) {
        cout << "Invalid size! Please enter a positive integer." << endl;
        return 1;
    }

    // Dynamically allocate memory for 'size' integers
    int *array = new int[size];

    cout << "\nPlease enter " << size << " integer(s):\n";
    for (int i = 0; i < size; i++) {
        cout << "Element #" << (i + 1) << ": ";
        cin >> array[i]; // Equivalent to *(array + i)
    }

    bubbleSort(array, size);

    // Release the allocated memory
    delete[] array;
    array = NULL; // Clear dangling pointer after freeing memory

    return 0;
}

void bubbleSort(int arr[], int size) {
    // Guard against null pointer or array too small to sort
    if (arr == NULL || size <= 1) {
        cout << "Nothing to sort!" << endl;
        return;
    }

    bool sorted;
    int temp;
    do {
        sorted = false;
        for (int i = 1; i < size; i++) {
            if (arr[i] < arr[i - 1]) {
                temp = arr[i];
                arr[i] = arr[i - 1];
                arr[i - 1] = temp;
                sorted = true;
            }
        }
    } while (sorted);

    cout << "\nSorted array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
```

---

## Bug Fixed from Draft
- **Removed duplicate `cin >> size;`:** The original draft had `cin >> size;` immediately before `if (!(cin >> size) || size <= 0)`, which forced the user to type the array size twice. `if (!(cin >> size) || size <= 0)` reads **and** validates in a single step.
- **Note on `NULL` vs. `nullptr`:** This file uses `NULL` for compatibility with older C++98 compilers (such as default Dev-C++ settings). If C++11 or newer is enabled, `nullptr` is preferred.

---

## Sample Console Output

```text
How many numbers would you like to sort? 4

Please enter 4 integer(s):
Element #1: 19
Element #2: 3
Element #3: 25
Element #4: 7

Sorted array: 3 7 19 25
```

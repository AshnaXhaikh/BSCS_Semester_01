# 3.8.1 Sorting an Array — Bubble Sort

## Overview
Sorting arranges elements in a specific order. Many sorting algorithms exist with different trade-offs in speed and complexity. **Bubble Sort** is one of the simplest algorithms to understand, though it is inefficient for large datasets and rarely used in production.

An array can be sorted in two ways:
- **Increasing (non-decreasing):** Every element is not greater than the next (`a[i] <= a[i + 1]`).
- **Decreasing (non-increasing):** Every element is not less than the next (`a[i] >= a[i + 1]`).

---

## How Bubble Sort Works
1. Compare each pair of **adjacent elements** (`numbers[i]` and `numbers[i + 1]`).
2. If they are in the wrong order (`numbers[i] > numbers[i + 1]`), **swap** them.
3. After each full pass, the largest unsorted value "bubbles up" to its final position at the end of the array.
4. Repeat passes using a `swapped` flag:
   - Set `swapped = false` at the start of each pass.
   - If a swap occurs, set `swapped = true`.
   - Stop when a full pass completes with **no swaps** (`swapped == false`), meaning the array is already sorted.

---

## Step-by-Step Dry Run (Increasing Order)

Starting array: **`[8, 10, 6, 2, 4]`**

### Pass 1
| Comparison | Result | Action | Array After Step |
| :--- | :--- | :--- | :--- |
| `8` vs `10` | `8 < 10` | Keep | `[8, 10, 6, 2, 4]` |
| `10` vs `6` | `10 > 6` | Swap | `[8, 6, 10, 2, 4]` |
| `10` vs `2` | `10 > 2` | Swap | `[8, 6, 2, 10, 4]` |
| `10` vs `4` | `10 > 4` | Swap | `[8, 6, 2, 4, 10]` |

*`10` is now in its final position at the end.*

### Pass 2
| Comparison | Result | Action | Array After Step |
| :--- | :--- | :--- | :--- |
| `8` vs `6` | `8 > 6` | Swap | `[6, 8, 2, 4, 10]` |
| `8` vs `2` | `8 > 2` | Swap | `[6, 2, 8, 4, 10]` |
| `8` vs `4` | `8 > 4` | Swap | `[6, 2, 4, 8, 10]` |

*`8` is now in its final position.*

### Pass 3
| Comparison | Result | Action | Array After Step |
| :--- | :--- | :--- | :--- |
| `6` vs `2` | `6 > 2` | Swap | `[2, 6, 4, 8, 10]` |
| `6` vs `4` | `6 > 4` | Swap | `[2, 4, 6, 8, 10]` |

*Array is now sorted: **`[2, 4, 6, 8, 10]`**.*

---

## Final C++ Implementation

```cpp
#include <iostream>

using namespace std;

int main(void) {
    int numbers[5];
    int aux;
    bool swapped;

    // Ask the user to enter 5 values
    for (int i = 0; i < 5; i++) {
        cout << endl << "Enter value #" << i + 1 << ": ";
        cin >> numbers[i];
    }

    // Sort them in increasing order using Bubble Sort
    do {
        swapped = false;
        for (int i = 0; i < 4; i++) {
            if (numbers[i] > numbers[i + 1]) {
                swapped = true;
                aux = numbers[i];
                numbers[i] = numbers[i + 1];
                numbers[i + 1] = aux;
            }
        }
    } while (swapped);

    // Print results
    cout << endl << "Sorted array: " << endl;
    for (int i = 0; i < 5; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}
```

## Key Takeaways
- **`for (int i = 0; i < 4; i++)`:** Loops up to `size - 2` (`4`) so `numbers[i + 1]` never goes out of bounds.
- **`aux` variable:** Temporarily holds one value during a swap so it isn't overwritten.
- **`do ... while (swapped)`:** Guarantees at least one pass to check the array, and stops early as soon as no swaps occur.

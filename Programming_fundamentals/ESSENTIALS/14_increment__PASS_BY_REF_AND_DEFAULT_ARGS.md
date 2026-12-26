# Pass-by-Reference & Default Arguments — Dry Run

## Problem Statement

**Level of difficulty:** Easy

### Objectives
This problem practices:
- Passing arguments by reference;
- Using a function to modify its arguments directly.

### Requirements
The task was to implement a function named `increment` that:
- Returns `void`;
- Increments an `int` variable by `1` when called with one argument (`increment(var)`);
- Increments an `int` variable by the value of an `int` expression when called with two arguments (`increment(var, expr)`).

---

## Solution Code

```cpp
#include <iostream>

using namespace std;

void increment(int &num, int add = 1) {
    num += add;
    cout << num << endl;
}

int main(void) {
    int var = 0;
    for (int i = 0; i < 10; i++)
        if (i % 2)
            increment(var);
        else
            increment(var, i);
    cout << var << endl;
    return 0;
}
```

## Key Concepts

- **Pass-by-Reference (`int &num`):** `num` is an alias for `var` in `main()`, so modifying `num` inside `increment()` directly updates `var`.
- **Default Argument (`int add = 1`):** Calling `increment(var)` with only one argument automatically sets `add` to `1`.
- **Condition (`if (i % 2)`):** Non-zero (`1`, odd `i`) evaluates to `true`; zero (`0`, even `i`) evaluates to `false`.

## Step-by-Step Dry Run

Initially: `var = 0`

| `i` | `i % 2` | Branch Taken | Function Call | `add` | Calculation (`var += add`) | Printed Output |
| :-: | :-: | :--- | :--- | :-: | :--- | :-: |
| 0 | 0 (`false`) | `else` | `increment(var, 0)` | 0 | `0 + 0 = 0` | `0` |
| 1 | 1 (`true`) | `if` | `increment(var)` | 1 (default) | `0 + 1 = 1` | `1` |
| 2 | 0 (`false`) | `else` | `increment(var, 2)` | 2 | `1 + 2 = 3` | `3` |
| 3 | 1 (`true`) | `if` | `increment(var)` | 1 (default) | `3 + 1 = 4` | `4` |
| 4 | 0 (`false`) | `else` | `increment(var, 4)` | 4 | `4 + 4 = 8` | `8` |
| 5 | 1 (`true`) | `if` | `increment(var)` | 1 (default) | `8 + 1 = 9` | `9` |
| 6 | 0 (`false`) | `else` | `increment(var, 6)` | 6 | `9 + 6 = 15` | `15` |
| 7 | 1 (`true`) | `if` | `increment(var)` | 1 (default) | `15 + 1 = 16` | `16` |
| 8 | 0 (`false`) | `else` | `increment(var, 8)` | 8 | `16 + 8 = 24` | `24` |
| 9 | 1 (`true`) | `if` | `increment(var)` | 1 (default) | `24 + 1 = 25` | `25` |

After the loop ends: `cout << var << endl;` prints **`25`**.

## Final Console Output

```text
0
1
3
4
8
9
15
16
24
25
25
```

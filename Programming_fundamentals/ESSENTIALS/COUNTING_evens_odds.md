# Counting Even and Odd Numbers in C++

This program reads a sequence of integers from the user using a `while` loop, counts how many are even and how many are odd, and stops when the user enters `0`.

## How It Works

1. **Declare and initialize counters:** Start `evens` and `odds` at `0`.
2. **Read the first number:** Get the initial input before entering the loop.
3. **Loop until `0` is entered:**
   - Check if `number % 2 != 0` to identify odd numbers (this handles negative odd numbers accurately too, since `-3 % 2 == -1` in C++).
   - Otherwise, increment `evens`.
   - Read the next number at the end of the loop.
4. **Display the totals:** Print the final counts after `0` ends the loop.

## Watch Out: Always Initialize Your Counters to `0`

In C++, local `int` variables are **not** automatically set to `0`. If you write:

```cpp
int evens, odds, number; // Risky: evens and odds contain random garbage values
```

your counts will start from whatever random value happens to be in memory. Always initialize them explicitly:

```cpp
int evens = 0, odds = 0, number; // Safe
```

## Full Code

```cpp
#include <iostream>
using namespace std;

int main(void) {
  int evens = 0, odds = 0, number;
  cin >> number;

  while (number != 0) {
    if (number % 2 != 0) {
      odds++;
    } else {
      evens++;
    }
    cin >> number;
  }

  cout << "Even numbers: " << evens << endl;
  cout << "Odd numbers: " << odds << endl;

  return 0;
}
```

## Example Usage

**Input:**
```text
4
7
-3
10
0
```

**Output:**
```text
Even numbers: 2
Odd numbers: 2
```
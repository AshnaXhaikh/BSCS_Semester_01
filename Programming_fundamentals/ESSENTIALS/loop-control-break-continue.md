# C++ Loop Control: `break` and `continue`

Until now, a loop body has behaved as an indivisible sequence of instructions executed in full on every iteration. In practice, developers often need finer control over flow:

- Stop the loop entirely and move on to the statement after it.
- Skip the rest of the current iteration and jump straight to the next condition check.

## Theoretical Context (Syntactic Sugar)

C++ provides two reserved keywords for these tasks: `break` and `continue`. Strictly speaking, neither is required to express any algorithm—a result famously associated with Dutch computer scientist Edsger Dijkstra's structured programming work in the mid-1960s. Because they simplify control flow without expanding the language's theoretical expressive power, constructs like these are often referred to as *syntactic sugar* (or *syntactic candies*).

## Keywords

- **`break`**: Immediately and unconditionally exits the enclosing loop; execution resumes at the first statement after the loop body.
- **`continue`**: Skips the remaining statements in the current iteration and jumps immediately to the loop's next condition check / update step.

## Example: Finding the Largest Number (Sentinel Loop with `break`)

This program reads integers until the sentinel value `-1` is entered, then prints the largest number seen (or a message if none were entered).

```cpp
#include <iostream>

using namespace std;

int main(void) {
  int number;
  int max = -100000;
  int counter = 0;
  for (;;) {
    cin >> number;
    if (number == -1)
      break;
    counter++;
    if (number > max)
      max = number;
  }
  if (counter)
    cout << "The largest number is " << max << endl;
  else
    cout << "Are you kidding? You haven't entered any number!" << endl;
  return 0;
}
```

## Code Analysis & Usage Notes

- **Infinite loop + sentinel exit (`for (;;)`)**: Using `break` on `number == -1` avoids duplicating `cin >> number` before the loop and inside the body.
- **Counter placement**: Incrementing `counter` *after* the `break` check ensures `-1` is not counted as a valid input.
- **Caveats to watch for**:
  - `max` is initialized to `-100000`, which breaks if all valid inputs are smaller than `-100000` (tracking a `hasValue` flag or initializing from the first valid input is safer).
  - Unbounded `for (;;)` loops require care so the termination condition is obvious and reachable.
  - Using `continue` in a similar input loop can keep nesting shallow when rejecting invalid values, though overusing `break`/`continue` in long loops can make control flow harder to trace.

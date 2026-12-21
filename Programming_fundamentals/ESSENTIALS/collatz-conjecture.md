# Collatz Conjecture (3n + 1 Problem) in C++

## 1. Overview
Formulated by mathematician Lothar Collatz in 1937, the **Collatz Conjecture** (also known as the $3n + 1$ problem) is a famous unsolved mathematical hypothesis. It states that starting with any positive integer $c_0$, repeatedly applying two simple rules will always eventually reach the number `1`.

### Transformation Rules
For any natural integer $c_0 > 0$:
* **If $c_0$ is even:** $c_0 \leftarrow \frac{c_0}{2}$
* **If $c_0$ is odd:** $c_0 \leftarrow 3c_0 + 1$
* **Termination:** Repeat until $c_0 = 1$.

---

## 2. C++ Implementation

```cpp
#include <iostream>
using namespace std;

int main() {
    long long c0;
    int steps = 0;

    cout << "Enter a non-negative non-zero integer: ";
    cin >> c0;

    // Input validation
    if (c0 <= 0) {
        cout << "Please enter a positive integer greater than 0." << endl;
        return 1;
    }

    // Process sequence until c0 reaches 1
    while (c0 != 1) {
        if (c0 % 2 == 0) {
            c0 /= 2;
        } else {
            c0 = c0 * 3 + 1;
        }
        cout << c0 << endl; // Display intermediate value
        steps++;            // Increment step count
    }

    cout << "Total steps taken: " << steps << endl;

    return 0;
}
```

---

## 3. Key Concepts Covered
* **Non-Deterministic Loops:** Uses `while (c0 != 1)` since the exact number of iterations cannot be known prior to execution.
* **Modulo Parity Checking:** `c0 % 2 == 0` determines whether the current integer is even or odd.
* **Operator Precedence:** Correctly evaluates `c0 * 3 + 1` (multiplication before addition).
* **Step Tracking:** Maintains a counter variable (`steps`) incremented on each iteration to measure path length.

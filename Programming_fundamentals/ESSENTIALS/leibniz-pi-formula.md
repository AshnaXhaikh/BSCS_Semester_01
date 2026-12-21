# Approximating Pi using Leibniz's Formula in C++

## 1. Mathematical Overview
Leibniz's formula calculates a quarter of $\pi$ ($\frac{\pi}{4}$) using an alternating infinite series of fractions with odd denominators:

$$\frac{\pi}{4} = 1 - \frac{1}{3} + \frac{1}{5} - \frac{1}{7} + \frac{1}{9} - \frac{1}{11} + \dots$$

### Key Patterns:
* **Denominators:** Start at `1.0` and increase by `2.0` in each term ($1, 3, 5, 7, \dots$).
* **Signs:** Alternate between positive ($+1.0$) and negative ($-1.0$).
* **Final Result:** Multiplying the accumulated sum by `4.0` yields the approximation of $\pi$.

---

## 2. Complete C++ Code

```cpp
#include <iostream>
using namespace std;

int main(void) {
    double pi4 = 0.0;
    long n;

    cout << "Number of iterations? ";
    cin >> n;

    double sign = 1.0;
    double den = 1.0;

    // Perform requested number of iterations
    while (n > 0) {
        pi4 += sign / den; 
        den += 2.0;      // Move to next odd denominator
        sign = -sign;    // Toggle sign between +1.0 and -1.0
        n--; 
    }

    cout.precision(20);
    cout << "Pi = " << (pi4 * 4.0) << endl;

    return 0;
}
```

---

## 3. Key Programming Concepts
* **Floating-Point Precision:** Uses `double` instead of `int` or `float` to maintain high precision across millions of iterations.
* **Sign Toggling:** Uses `sign = -sign` to alternate signs cleanly without extra conditional statements.
* **Safe Loop Control:** Uses `while (n > 0)` to gracefully handle non-positive inputs and prevent infinite loops.

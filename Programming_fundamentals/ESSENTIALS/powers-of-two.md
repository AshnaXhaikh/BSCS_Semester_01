# Calculating Powers of Two in C++

## 1. Mathematical & Bitwise Background
Powers of two ($2^n$) play a fundamental role in computer systems due to the binary (base-2) numbering system.

### Why $2^n$ Needs $n + 1$ Bits
In binary representation:
* $2^0 = 1$ (binary `1` $\rightarrow$ 1 bit)
* $2^1 = 2$ (binary `10` $\rightarrow$ 2 bits)
* $2^2 = 4$ (binary `100` $\rightarrow$ 3 bits)
* $2^n = 1$ followed by $n$ zeros $\rightarrow$ **$n + 1$ bits**

### 64-Bit System Limit ($n = 63$)
An `unsigned long long` in C++ provides 64 unsigned bits:
* For $n = 63$, $2^{63}$ requires $63 + 1 = 64$ bits (the maximum bit at index 63).
* For $n = 64$, $2^{64}$ would require 65 bits, resulting in **integer overflow**.

---

## 2. Complete C++ Implementation

```cpp
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter exponent n (0 to 63): ";
    cin >> n;

    // 1. Boundary check to prevent overflow
    if (n < 0 || n > 63) {
        cout << "Out of range!" << endl;
        return 1;
    }

    // 2. Declare 64-bit unsigned integer accumulator
    unsigned long long result = 1;

    // 3. Repeated multiplication loop
    for (int i = 0; i < n; i++) {
        result *= 2;
    }

    cout << "2^" << n << " = " << result << endl; 

    return 0;
}
```

---

## 3. Key Technical Takeaways
* **Data Type Selection:** `unsigned long long` ensures a 64-bit unsigned integer capacity ($0$ to $2^{64}-1$).
* **Input Validation:** Restricting $n$ to $0 \le n \le 63$ guarantees hardware bit limits are respected.
* **Repeated Multiplication:** Avoids floating-point functions like `pow()` to keep computations purely integer-based.

# `auto` & `typeid()` — Quick Reference

![Topic](https://img.shields.io/badge/C%2B%2B-auto%20%26%20typeid-2563EB?style=flat-square)
![Header](https://img.shields.io/badge/Header-%3Ctypeinfo%3E-16A34A?style=flat-square)

## Code Example

```cpp
#include <iostream>
#include <typeinfo>   // Required for typeid()
using namespace std;

int main() {
    auto a = 5;       // Compiler deduces: int
    auto b = 10.5;    // Compiler deduces: double

    cout << a << " " << b << endl;
    cout << "a is int (i): " << typeid(a).name() << endl
         << "b is double (d): " << typeid(b).name() << endl;

    return 1;
}
```

## Expected Output *(GCC / Dev-C++)*

```text
5 10.5
a is int (i): i
b is double (d): d
```

## Key Concepts

| Feature | What It Does | Key Detail |
| :--- | :--- | :--- |
| **`auto`** | Automatically **deduces the data type** from the value you assign | Must be initialized right away (`auto x;` alone causes an error) |
| **`#include <typeinfo>`** | Header required to inspect variable types at runtime | Provides the `typeid` operator |
| **`typeid(var).name()`** | Returns a short compiler-specific name for the variable's type | GCC/MinGW prints **`i`** for `int`, **`d`** for `double` |

> [!NOTE]
> **Compiler Difference:** On **GCC / Dev-C++**, `typeid(a).name()` prints `i` and `d`. On **MSVC (Visual Studio)**, it prints the full words `int` and `double`.

> [!TIP]
> **`return 1;` vs. `return 0;`:** In `main()`, returning **`0`** signals that the program finished successfully, while returning a non-zero number (like **`1`**) signals an error/abnormal exit to the operating system. Use `return 0;` for normal completion.

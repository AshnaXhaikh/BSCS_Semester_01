**Promotion vs. Conversion in C++**

Both happen when an argument's type doesn't match a function parameter.

|  | **Promotion** | **Conversion** |
| --- | --- | --- |
| **Action** | Widens to a type with greater range/precision | Changes between other compatible types |
| **Priority** | Higher (preferred) | Lower |
| **Example** | `float → double` | `double → float` |

```cpp
void show(double x) { }
float a = 2.5f;
show(a);   // Promotion: float → double

void show(float x) { }
double b = 2.5;
show(b);   // Conversion: double → float

```

* **Overload priority:** Exact match → Promotion → Conversion *(simplified; C++ has additional ranking rules)*.
* **Watch-out:** If two overloads are equally valid after conversion, the call becomes **ambiguous** (compile error).

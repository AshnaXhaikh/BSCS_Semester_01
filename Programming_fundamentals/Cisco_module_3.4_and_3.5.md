# C++ Programming — Modules 3.4 & 3.5
## Functions, Parameter Passing & Default Parameters

These notes cover Cisco Networking Academy C++ course topics from Modules 3.4 and 3.5.

---

# Module 3.4 — Functions and Parameter Passing

## 3.4.1 Side Effects

### Global Variables

A **global variable** is declared outside all functions and can be accessed by functions in the same source file, provided its declaration is visible before use.

```cpp
#include <iostream>
using namespace std;

int number = 10; // Global variable

void display() {
    cout << number;
}

int main() {
    display();
    return 0;
}
```

### What is a Side Effect?

A **side effect** occurs when a function modifies a global variable directly instead of communicating changes through parameters or return values.

```cpp
#include <iostream>
using namespace std;

int globvar = 0;

void func() {
    globvar++;
}

int main() {
    func();
    func();

    cout << globvar;

    return 0;
}
```

**Output:**
```text
2
```

**Explanation:**
- `globvar` is a global variable.
- Every time `func()` executes, it increments `globvar`.
- The function modifies the global variable directly.

### Important Points

- Global variables are declared outside functions.
- Functions can access global variables after their declarations.
- Modifying a global variable directly inside a function causes a side effect.
- Side effects are discouraged because they make programs harder to understand, maintain and debug.
- Merely reading a global variable does not cause a side effect.

---

## 3.4.2 Passing Parameters by Value

**Definition:** Passing by value means that a copy of the actual parameter's value is passed to the function's formal parameter.

### Example

```cpp
#include <iostream>
using namespace std;

void change(int x) {
    x++;

    cout << "Inside function: " << x << endl;
}

int main() {
    int var = 1;

    change(var);

    cout << "Outside function: " << var;

    return 0;
}
```

**Output:**
```text
Inside function: 2
Outside function: 1
```

### Explanation

1. `var` initially contains `1`.
2. `change(var)` passes a copy of its value to `x`.
3. `x++` changes the copy from `1` to `2`.
4. The original variable `var` remains `1`.

### Actual vs Formal Parameters

| Term | Meaning | Example |
|---|---|---|
| Actual parameter (argument) | Value or variable supplied during a function call | `var` in `change(var)` |
| Formal parameter | Parameter declared in the function definition | `x` in `void change(int x)` |

### Important Characteristics

- A copy of the value is passed.
- Changes to the formal parameter do not affect the original variable.
- The actual parameter can be a variable, literal, expression or function result.
- It is also called a one-way communication mechanism.

---

## 3.4.3 Passing Parameters by Reference

**Definition:** Passing by reference allows a function to access and modify the original variable directly.

### Syntax

```cpp
void function(int &x);
```

The `&` symbol before the parameter name indicates a reference parameter.

### Example

```cpp
#include <iostream>
using namespace std;

void change(int &x) {
    x++;
}

int main() {
    int var = 1;

    change(var);

    cout << var;

    return 0;
}
```

**Output:**
```text
2
```

### Explanation

- `x` becomes another name (alias) for `var`.
- Both names refer to the same original variable.
- When `x` is incremented, `var` is also incremented.

### Passing by Value vs Passing by Reference

| Passing by Value | Passing by Reference |
|---|---|
| `int x` | `int &x` |
| A copy is passed | An alias is created |
| Original variable remains unchanged | Original variable can change |
| One-way ticket | Return ticket |

### Mixing Both Methods

Different parameters in the same function can use different passing methods.

```cpp
#include <iostream>
using namespace std;

void mixed_styles(int a, int &b) {
    b = a + 10;
}

int main() {
    int var1 = 1;
    int var2 = 2;

    mixed_styles(var1, var2);

    cout << "var1 = " << var1 << endl;
    cout << "var2 = " << var2;

    return 0;
}
```

**Output:**
```text
var1 = 1
var2 = 11
```

**Explanation:**
- `a` receives a copy of `var1`.
- `b` is a reference to `var2`.
- Changing `b` changes the original `var2`.
- `var1` remains unchanged.

### Limitation of Reference Parameters

A reference parameter must receive a suitable variable as its actual argument.

```cpp
void ByVal(int x) { }
void ByRef(int &x) { }

int i = 5;
```

| Function Call | Validity |
|---|---|
| `ByVal(i);` | Valid |
| `ByVal(i + 2);` | Valid |
| `ByVal(intfun(0));` | Valid |
| `ByRef(i);` | Valid |
| `ByRef(i + 2);` | Invalid |
| `ByRef(intfun(0));` | Invalid |

**Why?**

A reference parameter can modify its associated variable. An expression or literal cannot be modified as an ordinary variable.

### Three Roles of the `&` Symbol in C++

| Usage | Meaning |
|---|---|
| `a & b` | Bitwise AND operator |
| `&variable` | Address-of operator |
| `int &x` | Reference declaration |

The meaning depends on its context.

---

## 3.4.4 Passing Parameters by Value Using Pointers

C++ also allows a function to modify an original variable by receiving a pointer to it.

### Pointer Reminder

```cpp
int number = 5;
int *ptr = &number;
```

| Expression | Meaning |
|---|---|
| `number` | Stores the value `5` |
| `&number` | Gets the address of `number` |
| `ptr` | Stores the address |
| `*ptr` | Accesses the value at that address |

### Function Prototype

```cpp
void by_ptr(int *ptr);
```

The parameter `ptr` is a pointer to an integer.

### Example

```cpp
#include <iostream>
using namespace std;

void by_ptr(int *ptr) {
    (*ptr)++;
}

int main() {
    int variable = 1;

    by_ptr(&variable);

    cout << variable;

    return 0;
}
```

**Output:**
```text
2
```

### How Does It Work?

1. `variable` stores `1`.
2. `&variable` obtains its memory address.
3. The address is passed to the function.
4. The pointer parameter receives a copy of that address.
5. `*ptr` accesses the original variable through that address.
6. `(*ptr)++` increments the original variable.

### Why Is It Still Passing by Value?

The function receives a **copy of the address**, not a reference parameter.

However, the copied pointer still points to the same original memory location.

Therefore:

- The pointer is copied.
- The address remains the same.
- Dereferencing the copied pointer accesses the original variable.
- The original variable can be modified.

### Important Syntax

```cpp
void change(int *p) {
    *p = 10;
}

int main() {
    int number = 5;
    int *ptr = &number;

    change(ptr);

    cout << number;

    return 0;
}
```

**Output:**
```text
10
```

The following call is also valid:

```cpp
change(&number);
```

Both `change(ptr)` and `change(&number)` pass the address of `number`.

### Comparing the Three Methods

| Feature | By Value | By Reference | Pointer by Value |
|---|---|---|---|
| Declaration | `int x` | `int &x` | `int *x` |
| Passed information | Value copy | Reference | Address copy |
| Original can change? | No | Yes | Yes |
| Access | `x` | `x` | `*x` |
| Example call | `func(number)` | `func(number)` | `func(&number)` |

**Key Takeaway:**

- `int x` = copy of the value.
- `int &x` = alias of the original variable.
- `int *x` = pointer receiving an address by value.

---

# Module 3.5 — Default Parameters in Functions

## 3.5.1 Parameters – Continue

Functions can accept multiple parameters to perform more flexible tasks.

### Example: Greeting Function

Suppose we want a function that:
1. Displays any greeting.
2. Repeats that greeting a specified number of times.

We need two parameters:

- `greet`: Stores the greeting.
- `repeats`: Stores the repetition count.

### Code

```cpp
#include <iostream>
#include <string>
using namespace std;

void new_greet(string greet, int repeats) {

    for (int i = 0; i < repeats; i++) {
        cout << greet << endl;
    }
}

int main() {
    new_greet("Hello", 3);

    return 0;
}
```

**Output:**
```text
Hello
Hello
Hello
```

---

## 3.5.2 Default Parameters – A Simple Example

### Definition

A **default parameter** is a parameter that automatically receives a predefined value when the caller does not provide an argument for it.

### Syntax

```cpp
return_type function(type parameter = value);
```

### Example

```cpp
void new_greet(string greet, int repeats = 1);
```

Here, `repeats` automatically becomes `1` if the caller omits its argument.

### Example Function

```cpp
#include <iostream>
#include <string>
using namespace std;

void new_greet(string greet, int repeats = 1) {

    for (int i = 0; i < repeats; i++) {
        cout << greet << endl;
    }
}

int main() {

    new_greet("Hello");
    new_greet("Good morning", 2);
    new_greet("Hi");

    return 0;
}
```

**Output:**
```text
Hello
Good morning
Good morning
Hi
```

### How Does the Default Value Work?

When we write:

```cpp
new_greet("Hello");
```

The compiler effectively supplies the missing argument:

```cpp
new_greet("Hello", 1);
```

### Important Rule

An explicitly supplied argument overrides the default value.

| Function Call | Repetitions |
|---|---:|
| `new_greet("Hello")` | 1 (default) |
| `new_greet("Hello", 3)` | 3 (provided) |

---

## 3.5.3 Default Parameters – A More Complex Example

C++ allows multiple parameters to have default values.

### Example

```cpp
void new_greet(string greet = "Hello", int repeats = 1);
```

Here:

- `greet` has a default value of `"Hello"`.
- `repeats` has a default value of `1`.

### Possible Function Calls

| Function Call | Greeting | Repetitions |
|---|---|---:|
| `new_greet()` | Hello | 1 |
| `new_greet("Hi")` | Hi | 1 |
| `new_greet("Welcome", 3)` | Welcome | 3 |

### Rules and Limitations

**Rule 1: Non-default parameters must come before default parameters.**

Correct:

```cpp
void func(int a, int b = 10, int c = 20);
```

Incorrect:

```cpp
void func(int a = 10, int b, int c = 20);
```

**Rule 2: Default parameters must be at the end of the parameter list.**

Arguments are assigned to formal parameters in their declared order.

**Rule 3: You cannot skip an earlier parameter and specify a later one.**

Given:

```cpp
void func(int a = 10, int b = 20);
```

Invalid:

```cpp
func(, 50);
```

Valid:

```cpp
func();
func(5);
func(5, 50);
```

### Memory Trick

Default parameters work from right to left.

You can omit trailing arguments, but you cannot skip an argument in the middle.

---

## 3.5.4 LAB — Modifying a Function Argument's Value

### Objective

Create a function named `increment` that:

- Returns `void`.
- Accepts an integer variable.
- Increments that variable by `1` if only one argument is supplied.
- Increments that variable by the second argument's value if two arguments are supplied.

### Solution

```cpp
#include <iostream>
using namespace std;

void increment(int &number, int amount = 1) {

    number += amount;

}

int main() {

    int x = 20;

    increment(x);
    increment(x, 4);

    cout << x;

    return 0;
}
```

**Output:**
```text
25
```

### Explanation

The function declaration:

```cpp
void increment(int &number, int amount = 1)
```

Combines two concepts:

1. `int &number`: Passing by reference allows modification of the original variable.
2. `int amount = 1`: Default parameter makes the second argument optional.

The statement:

```cpp
number += amount;
```

Adds the specified amount to the original variable.

### Execution Trace

| Operation | Value of x |
|---|---:|
| Initial value | 20 |
| `increment(x)` | 21 |
| `increment(x, 4)` | 25 |

---

# Quick Revision — Important Differences

## Parameter Passing

| Method | Syntax | Original Variable |
|---|---|---|
| Pass by value | `int x` | Unchanged |
| Pass by reference | `int &x` | Can change |
| Pointer by value | `int *x` | Can change through dereferencing |

## Default Parameters

| Concept | Meaning |
|---|---|
| `int x = 10` | Default value is 10 |
| `func()` | Uses default arguments |
| `func(5)` | Explicitly supplies first argument |
| Required parameters | Must come before default parameters |
| Argument assignment | Follows parameter order |

---

# Key Concepts to Remember

1. A global variable is declared outside all functions.
2. Directly modifying a global variable inside a function causes a side effect.
3. Passing by value transfers a copy of a value.
4. Passing by reference uses an alias of the original variable.
5. Passing a pointer by value transfers a copy of an address.
6. Dereferencing a pointer accesses the value stored at its address.
7. Default parameters provide values for omitted trailing arguments.
8. Explicit arguments override default values.
9. Required parameters must precede default parameters.
10. The increment LAB combines passing by reference with default parameters.

---

## Practice Questions

Test your understanding:

1. What is a side effect?
2. What is the difference between actual and formal parameters?
3. Why does passing by value not modify the original variable?
4. What is the purpose of `&` in a reference parameter?
5. Why must a reference parameter receive a variable?
6. How can a copied pointer modify an original variable?
7. What is the difference between `ptr` and `*ptr`?
8. What happens when a function argument is omitted?
9. Why must default parameters appear at the end?
10. How does the increment LAB combine reference parameters and default parameters?

---
Remember these two rules
1. Default argument: Write it in the declaration (or definition if there is no separate declaration), not both.
2. Parameter names: Use the same parameter name inside the function that you declared in its definition.


**End of Modules 3.4 & 3.5**

*Source: Cisco Networking Academy — C++ Programming Course.*

*These notes are simplified learning notes prepared for revision and practice.*

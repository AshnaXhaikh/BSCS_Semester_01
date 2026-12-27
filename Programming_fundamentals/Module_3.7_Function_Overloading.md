# Module 3.7 --- Function Overloading

## 1. What is function overloading?

**Function overloading** means defining multiple functions with the
**same name** but with different parameter lists.

We use it when functions perform similar tasks but work with different
kinds or numbers of arguments.

For example, one `max()` function can compare two numbers, while another
`max()` function compares three numbers.

``` cpp
float max(float a, float b) {
    return a > b ? a : b;
}

float max(float a, float b, float c) {
    return a > b ? (a > c ? a : c) : (b > c ? b : c);
}
```

Both functions are named `max`, but their parameter counts differ.

## 2. How does the compiler choose the function?

When an overloaded function is called, the compiler examines the
arguments and selects the best matching version.

It mainly considers:

-   The **number** of arguments.
-   The **types** of the arguments.
-   How closely the argument types match the parameter types.

### Exact match

An exact match is preferred.

``` cpp
void show(int x) {
    cout << "Integer";
}

void show(float x) {
    cout << "Float";
}

show(5);     // calls show(int)
show(5.0f);  // calls show(float)
```

Remember:

-   `5` is an `int` literal.
-   `5.0f` is a `float` literal.
-   `5.0` is a `double` literal.

### Promotions and conversions

If there is no exact match, C++ may use a standard promotion or
conversion.

-   A `float` can be **promoted** to a `double`.
-   A `double` can be **converted** to a `float`.
-   A `double` can also be converted to an `int`.

A promotion is generally preferred over a conversion.

Example:

``` cpp
void test(double x) {
    cout << "Double";
}

void test(int x) {
    cout << "Integer";
}

float number = 2.5f;
test(number);  // float is promoted to double
```

### Ambiguous function call

Sometimes two or more overloads are equally suitable. The compiler then
cannot choose and reports an **ambiguity error**.

``` cpp
void play(int x) { }
void play(float x) { }

play(1.0);  // ambiguous: 1.0 is double
```

The `double` argument would need a conversion to either `int` or
`float`.

Ways to fix it include providing a `double` overload:

``` cpp
void play(double x) { }
```

Or passing a float literal:

``` cpp
play(1.0f);
```

## 3. What does NOT make a valid overload?

Changing **only the return type** is not enough.

``` cpp
int calculate(int x) {
    return x;
}

// Not a valid overload:
float calculate(int x) {
    return x;
}
```

Both functions have the same name and the same parameter list. The
compiler cannot distinguish them by return type alone.

To overload a function, change its parameter list --- for example, the
number or types of parameters.

## 4. The conditional (ternary) operator `?:`

The conditional operator is a short way to write a simple `if-else`.

**Syntax:**

``` cpp
condition ? value_if_true : value_if_false;
```

How it works:

-   If the condition is true (non-zero), the expression after `?` is
    selected.
-   If the condition is false (zero), the expression after `:` is
    selected.

Example:

``` cpp
int i = 5;
i = i > 0 ? 1 : 0;
```

Since `i > 0` is true, `i` becomes `1`.

Equivalent `if-else`:

``` cpp
if (i > 0)
    i = 1;
else
    i = 0;
```

### Using `?:` to find the maximum

For two values:

``` cpp
float max(float a, float b) {
    return a > b ? a : b;
}
```

Meaning:

-   If `a > b`, return `a`.
-   Otherwise, return `b`.

For three values:

``` cpp
float max(float a, float b, float c) {
    return a > b ? (a > c ? a : c) : (b > c ? b : c);
}
```

This compares the values using nested conditional operators. Nested `?:`
expressions work, but too many can make code harder to read.

**Important:** `?:` is the conditional operator and is the only C++
operator that takes three operands.

## 5. Overloading and passing by reference --- LAB

The lab combines two concepts:

1.  **Passing by reference:** a parameter such as `int &x` or `float &x`
    refers to the original variable. Changes made through it affect that
    original variable.
2.  **Function overloading:** two functions can share the name
    `increment` but use different parameter types.

### Correct example

``` cpp
#include <iostream>
#include <cmath>
using namespace std;

void increment(int &x, int add = 1) {
    x += add;
}

void increment(float &x, float add = 1.0f) {
    x += add;
}

int main() {
    int intvar = 0;
    float floatvar = 1.5;

    for (int i = 0; i < 10; i++)
        if (i % 2) {
            increment(intvar);
            increment(floatvar, sqrt(intvar));
        }
        else {
            increment(intvar, i);
            increment(floatvar);
        }

    cout << intvar * floatvar << endl;
    return 0;
}
```

**Output:**

``` text
537.5
```

### Why are there two functions?

``` cpp
void increment(int &x, int add = 1)
```

This version works with an integer.

``` cpp
void increment(float &x, float add = 1.0f)
```

This version works with a float.

The first parameter's type helps the compiler select the correct
overload.

### Why use references?

The `&` in `int &x` and `float &x` makes each parameter a reference to
the original variable.

Therefore, `x += add` changes `intvar` or `floatvar` directly. No
pointer dereferencing is needed.

### Why is the second `add` parameter a float?

`sqrt(intvar)` returns a floating-point result (`double`). The float
overload accepts a floating-point increment, so its decimal part is not
discarded by first converting it to an integer.

### Why do the functions have default arguments?

``` cpp
int add = 1
float add = 1.0f
```

These defaults allow calls with only one argument:

``` cpp
increment(intvar);    // adds 1
increment(floatvar);  // adds 1.0
```

When a second argument is supplied, that value is used instead:

``` cpp
increment(intvar, i);
increment(floatvar, sqrt(intvar));
```

## 6. LAB dry run

The loop runs for `i = 0` through `i = 9`.

-   If `i` is even, `intvar` increases by `i`, and `floatvar` increases
    by its default `1.0`.
-   If `i` is odd, `intvar` increases by its default `1`, and `floatvar`
    increases by `sqrt(intvar)`.

    `i`   `intvar` after increment   `floatvar` after increment
  ----- -------------------------- ----------------------------
      0                          0                          2.5
      1                          1                          3.5
      2                          3                          4.5
      3                          4                          6.5
      4                          8                          7.5
      5                          9                         10.5
      6                         15                         11.5
      7                         16                         15.5
      8                         24                         16.5
      9                         25                         21.5

Final calculation:

``` cpp
cout << intvar * floatvar << endl;
```

\[ 25 `\times 21.5`{=tex} = 537.5 \]

## 7. Key points to remember

-   Function overloading = same function name, different parameter
    lists.
-   The compiler selects an overload using the arguments' number and
    types.
-   An exact type match is preferred.
-   Promotions and conversions may be used if needed.
-   Equally suitable overloads can cause ambiguity.
-   Return type alone cannot distinguish overloaded functions.
-   `5` is an `int`; `5.0f` is a `float`; `5.0` is a `double`.
-   `?:` is a compact conditional expression: condition, true result,
    false result.
-   `int &x` and `float &x` modify the original variables through
    references.
-   Default arguments let a function call omit trailing arguments.

## 8. Quick knowledge check

1.  What is function overloading?
2.  Can two functions be overloaded only by changing their return types?
3.  What is the type of `4.0`? What is the type of `4.0f`?
4.  Which overload is called by `show(7)` if both `show(int)` and
    `show(float)` exist?
5.  What happens if the compiler cannot choose between two equally
    suitable overloads?
6.  In `condition ? a : b`, which value is selected when the condition
    is false?
7.  Why does changing `x` inside `void increment(int &x)` change the
    original variable?
8.  In the lab, why are two `increment()` functions needed?

### Answers

1.  Multiple functions with the same name but different parameter lists.
2.  No.
3.  `4.0` is `double`; `4.0f` is `float`.
4.  `show(int)`, an exact match.
5.  The call is ambiguous and compilation fails.
6.  `b`.
7.  Because `x` is a reference to the original variable.
8.  One overload handles `int`; the other handles `float`.

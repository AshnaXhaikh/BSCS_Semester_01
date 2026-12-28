# Strings: `size()`, `length()` & Chained `substr()`

A clean, exam-friendly guide to measuring string length, chaining `.substr()` calls, and understanding when C++ throws an `out_of_range` exception.

---

## 1. Length of a String (`size()` and `length()`)

The **length** of a string is the **total number of characters** it contains.

```cpp
string name = "LASSIE";
```

| Character | `L` | `A` | `S` | `S` | `I` | `E` |
| :--- | :---: | :---: | :---: | :---: | :---: | :---: |
| **Position (Index)** | `0` | `1` | `2` | `3` | `4` | `5` |

Total characters: **6**

```cpp
name.size();    // returns 6
name.length();  // returns 6
```

* **`size()` and `length()` behave identically**—they are synonyms.
* An **empty string** `""` has a length of **`0`**:
  ```cpp
  string empty = "";
  cout << empty.size(); // 0
  ```

---

## 2. Quick Recap: `substr(pos)`

`substr()` extracts part of a string starting from `starting_position` to the end:

```cpp
string str = "12345";
cout << str.substr(1); // Output: 2345
```

| Character | `1` | `2` | `3` | `4` | `5` |
| :--- | :---: | :---: | :---: | :---: | :---: |
| **Index** | `0` | `1` | `2` | `3` | `4` |

Position numbering starts at **`0`**, so `str.substr(1)` starts at the **second** character (`'2'`).

---

## 3. Chaining `substr()` and `size()`

Because every `substr()` returns a **new `std::string` object**, you can immediately call another `.substr()` or `.size()` on its result:

```cpp
#include <iostream>
#include <string>
using namespace std;

int main(void) {
    string str = "12345";
    int pos = 1;

    cout << str.substr(pos)
               .substr(pos)
               .substr(pos)
               .size() << endl;

    return 0;
}
```

### Step-by-Step Dry Run (`pos = 1`)

| Step | Expression | Operates On | Result |
| :--- | :--- | :--- | :--- |
| **1** | Initial | `"12345"` | `"12345"` |
| **2** | `.substr(1)` | `"12345"` | `"2345"` |
| **3** | `.substr(1)` | `"2345"` | `"345"` |
| **4** | `.substr(1)` | `"345"` | `"45"` |
| **5** | `.size()` | `"45"` | **`2`** |

**Final Output:**
```text
2
```

> **Biggest Concept to Remember:** In chained expressions, each `substr()` works on the **result of the previous `substr()`**, *not* on the original string.

---

## 4. What Happens When `pos = 2`? (The `out_of_range` Rule)

If we change `int pos = 1;` to `int pos = 2;`:

| Step | Operation | Current String | Length | Result |
| :--- | :--- | :--- | :---: | :--- |
| **1** | Original | `"12345"` | `5` | `"12345"` |
| **2** | 1st `.substr(2)` | `"12345"` | `5` | `"345"` |
| **3** | 2nd `.substr(2)` | `"345"` | `3` | `"5"` |
| **4** | 3rd `.substr(2)` | `"5"` | `1` | **Throws `std::out_of_range`!** |

### Why Does It Crash Instead of Printing `0`?
* `"5"` has only **1 character** (at index `0`). Its valid starting positions for `substr()` are `0` and `1` (`pos <= length`).
* Calling `.substr(2)` uses a starting position **greater than the string's length** (`2 > 1`).
* **Standard C++ Rule:**
  * If `pos == str.size()` $\rightarrow$ returns an empty string `""`.
  * If `pos > str.size()` $\rightarrow$ **throws `std::out_of_range` exception** at runtime.

---

## 5. Quick Register Notes

```cpp
str.size();      // returns number of characters
str.length();    // identical to size()
str.substr(pos); // returns a new string from pos onward
```

* `size()` and `length()` are **synonyms**.
* Empty string `""` has length **`0`**.
* String indices start at **`0`**.
* `substr()` returns a **new string**, allowing method chaining.
* `.size()` counts characters in the **final** resulting string.
* Starting `substr()` **equal to** the length returns `""`; starting **beyond** the length throws **`std::out_of_range`**.

---

## 6. Quick Self-Check Quiz

1. **What does `size()` return?**  
   **Answer:** Number of characters.
2. **What is the result of `string("HELLO").substr(2)`?**  
   **Answer:** `"LLO"`.
3. **Are `size()` and `length()` different?**  
   **Answer:** No, they behave identically.

# Strings: Substrings (`substr()`) in C++

A short, exam-ready guide to extracting parts of a `std::string` using the **`.substr()`** member function.

---

## 1. Core Concept

A **substring** is a contiguous part (slice) copied from an existing string—without modifying the original string.

```cpp
newstr = oldstr.substr(start_position, length_of_substring);
```

* Requires `#include <string>`.
* **0-Based Indexing:** The first character is at index `0`, and the last character of a string of length `n` is at index `n - 1`.

| Character | `A` | `B` | `C` | `D` | `E` | `F` |
| :--- | :---: | :---: | :---: | :---: | :---: | :---: |
| **Index** | `0` | `1` | `2` | `3` | `4` | `5` |

---

## 2. The 3 Ways to Call `substr()`

Both parameters have **default values**:

| Syntax | Behavior | Example (`str1 = "ABCDEF"`) | Output |
| :--- | :--- | :--- | :--- |
| `s.substr(pos, len)` | Starts at `pos`, copies **`len`** characters | `str1.substr(1, 2)` | `"BC"` |
| `s.substr(pos)` | Starts at `pos`, copies **to the end** | `str1.substr(1)` | `"BCDEF"` |
| `s.substr()` | Starts at `0`, copies the **whole string** | `str1.substr()` | `"ABCDEF"` |

> **Key Rule:** The second argument is the **length** (how many characters to take), *not* the ending index.

---

## 3. Code Example & Dry Run

```cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    string str1 = "ABCDEF";
    string str2 = str1.substr(1, 1) + str1.substr(4) + str1.substr();
    cout << str2 << endl;
    return 0;
}
```

**Trace:**
1. `str1.substr(1, 1)` → start at index `1`, take `1` char → `"B"`
2. `str1.substr(4)` → start at index `4`, take the rest → `"EF"`
3. `str1.substr()` → copy entire string → `"ABCDEF"`

**Output:**
```text
BEFABCDEF
```

---

## 4. Safety & Exceptions

If `start_position` is greater than the string's length (e.g., `str1.substr(10)` on `"ABCDEF"`), C++ cannot extract the substring and throws an **`out_of_range` exception** at runtime.

* Always make sure `start_position` is within the bounds of the string.

---

## 5. Quick Exam Checklist

* `substr()` **does not change** the original string; it returns a new copy.
* Indexing starts at **`0`**.
* `substr(pos, len)` takes a **starting index** and a **character count** (length).
* Omitting `len` grabs everything until the end of the string.
* Omitting both parameters duplicates the entire string.
* Starting past the end of the string causes an **`out_of_range`** runtime exception.
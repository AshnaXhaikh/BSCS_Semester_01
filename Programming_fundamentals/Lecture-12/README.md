# CS201 – Lecture 12: Character Arrays & String Operations

Lecture 12 explores **character arrays (C-style strings)** in C++, focusing on string input, memory allocation, null termination, and basic string manipulation using loops and functions.

## Topics Covered

- Character arrays and memory allocation
- Null terminator (`'\0'`)
- `cin >>` vs. `cin.getline()`
- String length calculation
- Function prototypes and definitions
- Passing character arrays to functions
- Comparing two strings
- `const` function parameters

## 1. Character Arrays & String Input

Character arrays store text as individual characters. In C++, a C-style string ends with a null character (`'\0'`).

```cpp
char name[13];
```

This allocates space for 12 characters and one null terminator.

### Input Methods

| Method | Behavior |
|---|---|
| `cin >> name` | Reads until whitespace; does not capture spaces. |
| `cin.getline(name, 13)` | Reads a complete line, including spaces, within the specified limit. |

For example, `cin >> name` reads only `Ashna` from `Ashna Imtiaz`, whereas `cin.getline()` can read the complete name.

📂 **Programs:**
- [`character-arrays-IMPORTANT-CONCEPT-01.cpp`](character-arrays-IMPORTANT-CONCEPT-01.cpp) – Understanding why `cin >>` stops at whitespace.
- [`character-arrays-IMPORTANT-CONCEPT-02.cpp`](character-arrays-IMPORTANT-CONCEPT-02.cpp) – Reading a complete name using `cin.getline()`.

## 2. Essential String Operations

### Calculating String Length

String length can be calculated manually by traversing the character array until `'\0'` is encountered.

```cpp
int length = 0;

while (name[length] != '\0') {
    length++;
}
```

The null terminator is not counted as part of the string length.

### Using Functions

String operations can be separated into functions using function prototypes, parameters, and return values.

```cpp
int getStrLength(const char str[]);
```

- `const` prevents modification of the string through the parameter.
- The function counts characters until the null terminator.
- The calculated length is returned as an integer.

### Comparing Two Strings

Two strings can be compared character by character.

- If any corresponding characters differ, the strings are not equal.
- If both strings reach `'\0'` at the same position, they are equal.

The comparison is case-sensitive, so `"hello"` and `"Hello"` are different.

📂 **Programs:**
- [`Calculating-string-length-01.cpp`](Essential-String-Operations/Calculating-string-length-01.cpp) – Calculates string length using a loop and a user-defined function.
- [`Comparing-TWO-strings.cpp`](Essential-String-Operations/Comparing-TWO-strings.cpp) – Compares two strings using character-by-character checking.

## Quick Revision

- `char` arrays store characters.
- C-style strings end with `'\0'`.
- Array size determines available memory.
- `cin >>` stops at whitespace.
- `cin.getline()` reads input containing spaces.
- String length is calculated by counting characters until `'\0'`.
- `const char str[]` allows a function to read a string without modifying it.
- Strings can be compared by checking corresponding characters.
- Array parameters allow functions to access the original character-array data.

---

## Folder Structure

```text
Lecture-12/
│
├── Essential-String-Operations/
│   ├── Calculating-string-length-01.cpp
│   ├── Comparing-TWO-strings.cpp
│   └── README.md
│
├── character-arrays-IMPORTANT-CONCEPT-01.cpp
├── character-arrays-IMPORTANT-CONCEPT-02.cpp
├── character-arrays-README.md
└── README.md
```

These programs provide practice with character arrays, C-style strings, input handling, and fundamental string-processing logic in C++.

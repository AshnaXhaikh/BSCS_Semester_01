## Character Arrays & String Input

Character arrays store C-style strings, which end with a null character (`'\0'`).

### Array Size & Null Terminator

```cpp
char name[13];
```

Allocates 13 bytes: 12 characters + 1 null terminator.

For `"Ashna Imtiaz"`:

- 12 actual characters (including space)
- 1 null character (`'\0'`)
- Total = **13 bytes**

Array size can also be deduced from an initializer:

```cpp
char name[] = "Ashna Imtiaz";
```

### Input Methods

| Method | Behavior |
|---|---|
| `cin >> name;` | Stops at whitespace (space, tab, newline). |
| `cin.getline(name, 13);` | Reads a line, including spaces, up to its limit. |

```cpp
char name[13];
cin.getline(name, 13);
```

`getline()` reads into already allocated memory; it does not allocate or resize the array. Its limit includes space for `'\0'` and must not exceed the actual buffer capacity.

### Key Takeaway

The array declaration determines memory capacity, while the input method determines how characters are read. For dynamically sized strings, C++ `string` manages memory automatically.

## Understanding Function Parameters

```cpp
int getStringLength(const char str[]);
```

- **`int`** — Return type; returns the string length as an integer.
- **`getStringLength`** — Function name.
- **`const`** — Prevents the function from modifying the characters through this parameter.
- **`char`** — Data type for individual characters.
- **`str`** — Parameter name representing the string passed to the function.
- **`[]`** — Array-style parameter notation; the size is not specified.

### Key Concepts
- `const char str[]` allows the function to read a C-style string without modifying it.
- Array parameters in functions are treated as pointers to the first element.
- The string's length is determined by counting characters until `'\0'`, not by the array's allocated capacity.

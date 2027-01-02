### 🎨 Quick Cheat Sheet While You Type

![cstring](https://img.shields.io/badge/Header-%3Ccstring%3E-2563EB?style=flat-square)
![cctype](https://img.shields.io/badge/Header-%3Ccctype%3E-16A34A?style=flat-square)
![cstdlib](https://img.shields.io/badge/Header-%3Ccstdlib%3E-EA580C?style=flat-square)

| Header | Function | Arguments | Returns | Key Gotcha |
| :--- | :--- | :--- | :--- | :--- |
| ![cstring](https://img.shields.io/badge/-%3Ccstring%3E-2563EB?style=flat-square) | `strlen` | `(const char* s)` | `size_t` | ℹ️ Excludes `'\0'` |
| ![cstring](https://img.shields.io/badge/-%3Ccstring%3E-2563EB?style=flat-square) | `strcpy` | `(char* dest, const char* src)` | `char*` | ⚠️ Destination must fit `src` + `'\0'` |
| ![cstring](https://img.shields.io/badge/-%3Ccstring%3E-2563EB?style=flat-square) | `strncpy` | `(char* dest, const char* src, size_t n)` | `char*` | 🚨 Must add `dest[n] = '\0'` manually |
| ![cstring](https://img.shields.io/badge/-%3Ccstring%3E-2563EB?style=flat-square) | `strcat` | `(char* dest, const char* src)` | `char*` | ⚠️ Overwrites `dest`'s `'\0'` |
| ![cstring](https://img.shields.io/badge/-%3Ccstring%3E-2563EB?style=flat-square) | `strncat` | `(char* dest, const char* src, size_t n)` | `char*` | ✅ Always adds `'\0'` |
| ![cstring](https://img.shields.io/badge/-%3Ccstring%3E-2563EB?style=flat-square) | `strcmp` | `(const char* s1, const char* s2)` | `int` | ℹ️ `0` means equal (`== 0`) |
| ![cstring](https://img.shields.io/badge/-%3Ccstring%3E-2563EB?style=flat-square) | `strncmp` | `(const char* s1, const char* s2, size_t n)` | `int` | ℹ️ Compares first `n` chars |
| ![cstring](https://img.shields.io/badge/-%3Ccstring%3E-2563EB?style=flat-square) | `strchr` | `(const char* s, int ch)` | `char*` | 🧮 Subtract `ptr - s` for index |
| ![cstring](https://img.shields.io/badge/-%3Ccstring%3E-2563EB?style=flat-square) | `strstr` | `(const char* s, const char* sub)` | `char*` | ❌ Returns `NULL` if missing |
| ![cstring](https://img.shields.io/badge/-%3Ccstring%3E-2563EB?style=flat-square) | `strtok` | `(char* s, const char* delim)` | `char*` | 💥 Destructive; pass `NULL` after 1st call |
| ![cctype](https://img.shields.io/badge/-%3Ccctype%3E-16A34A?style=flat-square) | `isalpha` / `isdigit` / `isspace` / `isupper` / `islower` | `(int ch)` | `int` | ✅ Non-zero = true |
| ![cctype](https://img.shields.io/badge/-%3Ccctype%3E-16A34A?style=flat-square) | `toupper` / `tolower` | `(int ch)` | `int` | 💡 Store in `char` to print letter |
| ![cstdlib](https://img.shields.io/badge/-%3Ccstdlib%3E-EA580C?style=flat-square) | `atoi` / `atof` / `atol` | `(const char* s)` | `int` / `double` / `long` | ❌ Returns `0` if invalid |

> [!WARNING]
> **Exam Gotcha:** `strncpy` does **not** guarantee null-termination (`'\0'`), and `strtok` **modifies the original array** in place. Always make a backup copy with `strcpy` if you need to keep the original string.

> [!TIP]
> **Index Trick:** `strchr` and `strstr` return pointers, not indices. Use `ptr - s` (after checking `ptr != NULL`) to get the 0-based index.


### Quick Cheat Sheet While You Type

| Header | Function | Arguments | Returns | Key Gotcha |
| --- | --- | --- | --- | --- |
| `<cstring>` | `strlen` | `(const char* s)` | `size_t` | Excludes `'\0'` |
| `<cstring>` | `strcpy` | `(char* dest, const char* src)` | `char*` | Destination must fit `src` + `'\0'` |
| `<cstring>` | `strncpy` | `(char* dest, const char* src, size_t n)` | `char*` | Must add `dest[n] = '\0'` manually |
| `<cstring>` | `strcat` | `(char* dest, const char* src)` | `char*` | Overwrites `dest`'s `'\0'` |
| `<cstring>` | `strncat` | `(char* dest, const char* src, size_t n)` | `char*` | Always adds `'\0'` |
| `<cstring>` | `strcmp` | `(const char* s1, const char* s2)` | `int` | `0` means equal (`== 0`) |
| `<cstring>` | `strncmp` | `(const char* s1, const char* s2, size_t n)` | `int` | Compares first `n` chars |
| `<cstring>` | `strchr` | `(const char* s, int ch)` | `char*` | Subtract `ptr - s` for index |
| `<cstring>` | `strstr` | `(const char* s, const char* sub)` | `char*` | Returns `NULL` if missing |
| `<cstring>` | `strtok` | `(char* s, const char* delim)` | `char*` | Destructive; pass `NULL` after 1st call |
| `<cctype>` | `isalpha` / `isdigit` / `isspace` / `isupper` / `islower` | `(int ch)` | `int` | Non-zero = true |
| `<cctype>` | `toupper` / `tolower` | `(int ch)` | `int` | Store in `char` to print letter |
| `<cstdlib>` | `atoi` / `atof` / `atol` | `(const char* s)` | `int` / `double` / `long` | Returns `0` if invalid |

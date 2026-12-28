# Module 4.2 — Strings in C++

Let's learn this module from the basics, using real-life examples, visuals, code, and dry runs.

**The central idea is:**
> A `string` allows us to store and work with a complete piece of text instead of handling each character separately.

For example:
* A person's name: `"Ali"`
* A city: `"Karachi"`
* A sentence: `"I am learning C++."`
* A password: `"abc123"`

---

## 1. What is a `string`?

You already know the `char` data type:
```cpp
char letter = 'A';
```
It stores **one character**.

But what if we want to store a full name?
```cpp
char first = 'A';
char second = 'l';
char third = 'i';
```
This becomes tedious if the name is long. Instead, we use a `string`:

```cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    string name = "Ali";

    cout << name;

    return 0;
}
```
**Output:**
```text
Ali
```

### Visual Difference

```text
Using char (3 separate character variables):
  [ 'A' ]  [ 'l' ]  [ 'i' ]
   char     char     char

Using string (1 string variable — all characters handled together):
  [ "Ali" ]
   string
```

### Important Facts
1. A `string` is a sequence (set) of characters.
2. It is useful for names, sentences, addresses, emails, etc.
3. `string` is **not** a built-in type like `int` or `float`.
4. We need the `<string>` header to use it.
5. `string` is **not** a C++ keyword.

> **Remember:** Always include `#include <string>`. Without the required header, your program may fail to compile.

---

## 2. Initializing a `string`

**Initializing** means giving a variable its first value when it is created. There are two main ways:

### Method 1: Assignment-style initialization
```cpp
string pet_name = "Lassie";
```
Here:
* `string` = data type
* `pet_name` = variable name
* `"Lassie"` = **string literal** (text enclosed in double quotation marks)

### Method 2: Functional-style initialization
```cpp
string pet_name("Lassie");
```
Notice there is **no `=` sign**—instead, the value is placed inside parentheses.

> **Why does functional-style initialization work?**  
> C++ strings are **objects**. Their creation involves a special **constructor** that initializes the string with the given text. You don't need to write that constructor yourself.

Both methods produce the exact same result: a string containing `"Lassie"`.

### Initializing from Another String
You can also copy the value of an existing string into a new one:
```cpp
string pet_name = "Lassie";

string is_home = pet_name;
string has_returned(pet_name);
```
Now all three strings contain `"Lassie"`. Think of it like making two copies of a written name: changing one string later does **not** automatically change the others.

---

## 3. String Operator: `+` (Concatenation)

With numbers, `+` performs addition:
$$5 + 3 = 8$$

With strings, `+` performs **concatenation** (joining strings together):
```cpp
string first = "Hello";
string second = "World";

string result = first + second;
```
**Output:**
```text
HelloWorld
```
Notice that **no space is added automatically**. To include a space:
```cpp
string result = first + " " + second;
```
**Output:**
```text
Hello World
```

### Is String `+` Commutative?
**No!** For ordinary addition, $a + b = b + a$ is true. But with strings:
```cpp
string a = "Hello";
string b = "World";

// a + b  --> "HelloWorld"
// b + a  --> "WorldHello"
```
They are different. Therefore, **string concatenation is not commutative**.

### Important Limitation: `literal + literal`
You **cannot** use `+` to combine two string literals directly:
```cpp
string s = "A" + "B"; // ❌ COMPILE ERROR
```
**Why?** Both `"A"` and `"B"` are string literals (C-style character arrays), not `std::string` objects. There is no matching `+` operation for those two operands.

**Valid ways:**
```cpp
string s = string("A") + "B"; // ✅ Works

string s = "A";
s = s + "B";                  // ✅ Works
s = "B" + s;                  // ✅ Works
```
> **Rule:** At least **one** operand must be a `string` object for string concatenation to work.

---

## 4. String Operator: `+=`

Just as `x = x + 5;` can be shortened to `x += 5;`, strings have the same shortcut:
```cpp
string message = "Hello";

message += " World"; // Equivalent to: message = message + " World";
```
Now `message` holds:
```text
Hello World
```

Another example:
```cpp
string name = "Ali";

name += " Khan";
name += "!";
```
**Final value:** `Ali Khan!`

---

## 5. Inputting Strings: `cin` vs `getline()`

### Problem with `cin >>`
`cin` stops reading when it encounters **whitespace** (a space, tab, or newline):
```cpp
string sentence;
cin >> sentence;
cout << sentence;
```
If you enter:
```text
To be or not to be
```
**Output:**
```text
To
```
`cin` reads only the first word and leaves the rest unread in the input stream.

### Solution: `getline()`
To read a complete line (including spaces), use `getline(cin, sentence);`:
```cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    string sentence;

    getline(cin, sentence);

    cout << sentence;

    return 0;
}
```
**Input:** `To be or not to be`  
**Output:** `To be or not to be`

### Comparison

| `cin >> sentence` | `getline(cin, sentence)` |
| :--- | :--- |
| Reads **one word** | Reads a **complete line** |
| Stops at whitespace | Keeps spaces |
| Good for single-word input | Good for sentences and full names |

### Important: Using `cin >>` Before `getline()`
After `cin >> age;`, pressing Enter leaves a leftover newline (`'\n'`) in the input stream. The next `getline()` may immediately read that newline and return an empty string.

**Fix:** Use `cin.ignore()` before `getline()`:
```cpp
#include <iostream>
#include <string>
#include <limits>
using namespace std;

int main() {
    int age;
    string name;

    cin >> age;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    getline(cin, name);

    cout << age << endl;
    cout << name << endl;

    return 0;
}
```

---

## 6. Comparing Strings

Imagine a password-checking system:
```cpp
string secret = "abc123";
string password;

cin >> password;

if (secret == password) {
    cout << "Access granted";
} else {
    cout << "Wrong password";
}
```
* Input `abc123` $\rightarrow$ `Access granted`
* Input `abc456` $\rightarrow$ `Wrong password`

### Comparison Operators

| Operator | Meaning |
| :--- | :--- |
| `==` | Equal |
| `!=` | Not equal |
| `>` | Greater than |
| `<` | Less than |
| `>=` | Greater than or equal |
| `<=` | Less than or equal |

### Lexicographical Order & Case Sensitivity
String comparisons use **lexicographical order** (character-by-character ordering based on character encoding, commonly ASCII):
* `"apple" < "banana"` is **true** (`1`).
* `"cat" > "car"` is **true** (`c == c`, `a == a`, `'t' > 'r'`).
* **Uppercase and lowercase matter:** `'a' > 'A'`, `'z' > 'a'`, `'a' > '1'`.

> **Remember:** String comparison is **case-sensitive**.

---

## 7. Comparing Strings — Object-Oriented Approach (`compare()`)

In object-oriented programming, data and functions can belong to an **object**:

| Term | Meaning |
| :--- | :--- |
| **Property / member variable** | Data stored inside an object |
| **Method / member function** | Function associated with an object |

We call a member function using the **dot operator (`.`)**:
```cpp
object.member_function();
```
For example:
```cpp
secret.compare(password);
```

### Return Values of `compare()`

| Result | Meaning |
| :--- | :--- |
| **`0`** | Both strings are **equal** |
| **`> 0`** (positive) | First string is **greater** |
| **`< 0`** (negative) | First string is **smaller** |

> **Important:** `compare()` does **not** necessarily return exactly `1` or `-1`—only the **sign** matters.

### Examples
```cpp
string secret = "hello";
string password = "hello";

if (secret.compare(password) == 0) {
    cout << "Strings are equal";
}
```
```cpp
string a = "apple";
string b = "banana";

if (a.compare(b) < 0) {
    cout << "a comes before b";
}
```
If `a.compare(b) < 0` is true, then reversing the order gives `b.compare(a) > 0`.

---

## 8. `==` vs `compare()`

| Using Operator | Using Member Function |
| :--- | :--- |
| `a == b` | `a.compare(b) == 0` |
| `a > b` | `a.compare(b) > 0` |
| `a < b` | `a.compare(b) < 0` |
| `a != b` | `a.compare(b) != 0` |

> **Register Tip:** Use `==` for straightforward equality checks. Learn `compare()` because it introduces how objects use member functions.

---

## 9. Concept Map

```text
                        Strings in C++ (std::string)
                        Sequence of characters
                                   │
       ┌───────────────┬───────────┴───────────┬───────────────┐
       ▼               ▼                       ▼               ▼
   Creation         Joining                  Input        Comparison
 • <string>        • +                      • cin >>      • ==, !=, <, >
 • s = "Ali"       • +=                     • getline()   • s.compare(t)
 • s("Ali")        • Concatenation                        (OOP method)
```

---

## 10. Quick Register Notes

| Concept | Remember |
| :--- | :--- |
| String | Sequence of characters |
| Header | `#include <string>` |
| String literal | Uses double quotes `"Ali"` |
| Initialization 1 | `string s = "Ali";` |
| Initialization 2 | `string s("Ali");` |
| Copy initialization | `string t = s;` |
| `+` | Concatenates (joins) strings |
| `+=` | Appends to an existing string |
| Commutative? | **No** — string concatenation is not commutative |
| `cin >> s` | Reads one word |
| `getline(cin, s)` | Reads a complete line |
| `==` | Checks string equality |
| Other comparisons | `<, >, <=, >=, !=` |
| Member function | Function associated with an object |
| Dot operator (`.`) | Calls an object's member function |
| `compare()` | Returns `0` if equal, `> 0` if greater, `< 0` if smaller |

---

## 11. Quick Quiz & Answer Key

1. **Which header is required for the C++ `string` type?**  
   **Answer:** `<string>` *(provides the `std::string` type)*.
2. **What does `string s = "Good" + "Day";` produce?**  
   **Answer:** **Compilation error** *(two string literals cannot be concatenated directly; at least one operand must be a `string` object)*.
3. **What does `cin >> name` read?**  
   **Answer:** **Only the first word** *(stops at whitespace)*.
4. **Which function reads a complete line?**  
   **Answer:** `getline()` *(`getline(cin, name)` reads characters until Enter)*.
5. **What does `a.compare(b) == 0` mean?**  
   **Answer:** **The strings are equal**.
6. **Is string concatenation commutative?**  
   **Answer:** **No** *(`"Hello" + "World"` differs from `"World" + "Hello"`)*.

---

**The one thing to remember from this module:**  
A `char` handles one character, whereas a `string` handles a complete sequence of characters. You can join strings, read complete lines, compare their contents, and call member functions such as `compare()` to work with them.

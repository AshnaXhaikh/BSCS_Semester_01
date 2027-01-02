# 📌 CS201 — Understanding `streampos`

## 1. What is `streampos`?

**`streampos`** is a built-in C++ data type (from `<fstream>` / `<ios>`) made specifically to store a **byte position** inside a file.

When you write:

```
streampos pos = file.tellg();

```

Break it into two familiar pieces—just like **`int age = 20;`**:

| In `int age = 20;` | In `streampos pos = file.tellg();` | 
| ----- | ----- | 
| **`int`** (data type) | **`streampos`** (data type) | 
| **`age`** (variable name) | **`pos`** (variable name — you can name it anything) | 
| `20` (value stored) | `file.tellg()` (byte position returned by the file) | 

* **`stream`** = your file stream (`file`).

* **`pos`** = **position** (the exact byte number where the cursor is standing).

* So **`streampos`** simply means *"a variable designed to hold a file cursor position."*

## 2. Why Use `streampos` Instead of `int` or `long`?

| Type | Max File Size Safety | Best Use | 
| ----- | ----- | ----- | 
| **`int`** | Maxes out around **\~2 GB** (overflows on larger files) | Small counters, loop variables | 
| **`long`** | Often 32-bit (\~2 GB) on Windows | Small/medium files | 
| **`streampos`** | Built for **very large files** safely | Official type for `tellg()`, `tellp()`, `seekg()`, `seekp()` | 

### Exact Match with Stream Functions

* `tellg()` and `tellp()` officially **return** a `streampos`.

* `seekg(pos)` and `seekp(pos)` officially **accept** a `streampos`.

> \[!TIP\]
> If you don't want to type `streampos` explicitly, you can write **`auto pos = file.tellg();`** and the compiler will automatically give `pos` the `streampos` type.

## 3. Practical Example: Saving a Bookmark in a File

```
// Save your current spot in the file
streampos bookmark = file.tellg();

// Jump to the very end to check total file size
file.seekg(0, ios::end);
streampos fileSize = file.tellg();
cout << "Total file size: " << fileSize << " bytes" << endl;

// Jump right back to your saved bookmark
file.seekg(bookmark);

```

You can name the variable whatever makes the most sense for your code—`pos`, `bookmark`, `fileSize`, or `byteNum`—`streampos` is just the type telling C++ *"this box stores a byte location inside a file."*

### Official Syntax of `.seekg()`

`seekg()` has **two versions** (overloads) in C++:

#### 1. Absolute Position (1 argument)

```cpp
stream.seekg(streampos pos);

```

* Jumps directly to byte number `pos` from the **beginning** of the file.
* **Example:** `file.seekg(44);` → jumps straight to byte `44`.

#### 2. Relative Position (2 arguments — most common)

```cpp
stream.seekg(streamoff offset, ios::seekdir origin);

```

* **`offset`**: How many bytes to move (positive moves **forward**, negative moves **backward**).
* **`origin`**: The starting reference point:

| Origin Flag | Meaning | Example |
| --- | --- | --- |
| **`ios::beg`** | Beginning of the file (byte `0`) | `file.seekg(44, ios::beg);` (jump to byte `44`) |
| **`ios::cur`** | Current cursor position | `file.seekg(-2, ios::cur);` (step 2 bytes backward) |
| **`ios::end`** | End of the file | `file.seekg(0, ios::end);` (jump to the very end) |

### Quick Reminder

* The **`g`** in `seekg` stands for **get** (the **reading** cursor). For writing, the equivalent is `seekp()` (**put** cursor).
* `seekg()` only **moves** the cursor inside the file—it does **not** read any bytes into RAM (that is `.read()`'s job).

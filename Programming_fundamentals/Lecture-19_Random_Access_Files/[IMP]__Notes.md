# 🚀 CS201 — Lecture 19: Random Access Files & Binary I/O

![Header](https://img.shields.io/badge/Header-%3Cfstream%3E-2563EB?style=flat-square)
![Focus](https://img.shields.io/badge/Focus-Random%20Access%20%7C%20seekg%2Fseekp%20%7C%20Binary%20I%2FO-16A34A?style=flat-square)
![Style](https://img.shields.io/badge/Style-Anti--Ratta%20%26%20Interactive-EA580C?style=flat-square)

---

## 🧭 1. The Big Idea: Cassette Tape vs. Book

| Access Type | Real-World Analogy | How It Works |
| :--- | :--- | :--- |
| **Sequential Access** *(Lec 18)* | 📼 **Cassette Tape** | To reach song #5, you must sit through songs #1–#4 first. |
| **Random Access** *(Lec 19)* | 📖 **Book with Page Numbers** | Flip straight to page 23 without reading pages 1–22. |

> [!TIP]
> **Read + Write on the SAME File:** Use **`fstream`** and combine modes with the bitwise OR symbol **`|`** (it simply turns **both** switches ON):
> ```cpp
> fstream myFile;
> myFile.open("data.txt", ios::in | ios::out);
> ```

---

## 🎯 2. The File Cursor: `tell` & `seek`

Picture your file as a row of numbered boxes: `0, 1, 2, 3, ...` (one byte per box). C++ tracks an invisible **cursor** showing where it will read or write next.

* **`g` = get** (for **reading**)
* **`p` = put** (for **writing**)
* **`tell`** = *"Hey C++, which box number am I standing on?"*
* **`seek`** = *"Hey C++, jump my cursor to this box number."*

| Function | Direction | Plain English Meaning |
| :--- | :--- | :--- |
| **`tellg()`** | Read | Returns current **read** byte position (`long`) |
| **`tellp()`** | Write | Returns current **write** byte position (`long`) |
| **`seekg(steps, origin)`** | Read | Moves the **read** cursor |
| **`seekp(steps, origin)`** | Write | Moves the **write** cursor |

### The 3 Starting Points (`origin`)

```mermaid
flowchart LR
    B["ios::beg<br/>(Start: byte 0)"] -- "+ steps forward" --> C["ios::cur<br/>(Where you are now)"]
    C -- "- steps backward" --> B
    C -- "+ steps forward" --> E["ios::end<br/>(Past last byte)"]
    E -- "- steps backward" --> C
```

### ⚡ Classic Trick: Find Exact File Size
```cpp
inFile.seekg(0, ios::end);        // Jump straight to the very end
long fileSize = inFile.tellg();   // Ask: "What byte number am I on?"
```

<details>
<summary><b>🧠 Interactive Check #1: Click to test yourself!</b></summary>

**Question:** Your file has 100 bytes. You just opened it for reading. If you run:
```cpp
inFile.seekg(0, ios::end);
cout << inFile.tellg();
```
What number prints?

* **Answer:** `100` — because `seekg(0, ios::end)` parks the cursor at the end, and `tellg()` reports how many bytes came before it!
</details>

---

## 📦 3. Fixed-Length Records (The "Sukkur → Rawalpindi" Fix)

Suppose a file stores student info squeezed tightly together:
```text
Ali | Sukkur | 2005-01-01
```
Ali moves from **Sukkur** (6 letters) to **Rawalpindi** (10 letters).

> [!WARNING]
> **What goes wrong?** Overwriting `"Sukkur"` with `"Rawalpindi"` in place spills 4 extra letters (`indi`) right over his birthday and corrupts the file:
> ```text
> Ali | Rawalpindi | -01-01   <-- BROKEN!
> ```

### ✅ The Solution: Same Box Size for Every Record
Give **every student** an identical **100-byte slot** (with extra space reserved) and a sequential ID (`1, 2, 3, ...`).

* Now changing `"Sukkur"` → `"Rawalpindi"` stays neatly inside Ali's own 100-byte box.
* To jump directly to **Student #23**, no searching needed—just math:

$$\text{Byte Position} = (N - 1) \times \text{Record Size} = (23 - 1) \times 100 = 2200$$

```cpp
file.seekg(2200, ios::beg);   // Instant jump to Student #23!
```

<details>
<summary><b>🧠 Interactive Check #2: Calculate the jump!</b></summary>

**Question:** Each employee record is **80 bytes**. Where does Employee **#10** start?
* **Answer:** `(10 - 1) * 80 = 720` bytes from `ios::beg`.
</details>

---

## 🛒 4. Fast Block / Binary I/O: `.read()`, `.write()` & `sizeof()`

| Method | Analogy | Speed |
| :--- | :--- | :--- |
| `.get()` / `.put()` | Moving bricks **one at a time** | Slow (many disk trips) |
| `.read()` / `.write()` | Moving bricks in a **wheelbarrow** | Fast (one big chunk) |

```cpp
// Reading / writing a chunk of text bytes
inFile.read(buffer, 10000);
outFile.write(buffer, 10000);
```

### Saving Numbers (`int`, `double`) Without Magic Numbers
Never hardcode `4` or `8` bytes—ask C++ with **`sizeof()`**:

```cpp
int x = 42;
outFile.write(reinterpret_cast<char*>(&x), sizeof(x));   // Save raw bytes
inFile.read(reinterpret_cast<char*>(&x), sizeof(x));     // Load raw bytes back
```

> [!IMPORTANT]
> **Why does it look like garbage in Notepad?**
> `.write()` saves the computer's **raw binary representation** of `42`, not the text characters `'4'` and `'2'`. Notepad tries to display binary as letters (which looks garbled), **but `.read()` loads back the exact integer `42`.**

---

## 🔄 5. Reversing a File Byte-by-Byte (`-1`, then `-2`)

Picture a 3-letter file: **`A` `B` `C`** in boxes `0`, `1`, `2`. `ios::end` is **box `3`** (just *after* `C`).

1. **Jump to the last letter (`C`):** `inFile.seekg(-1, ios::end);` (`3 - 1 = 2`)
2. **Read `C`:** Reading with `.get(ch)` automatically pushes the cursor **forward +1** (back to box `3`!).
3. **Jump to the previous letter (`B`):** You are at `3` and want `1`, so jump **`-2` from `ios::cur`** (`3 - 2 = 1`).
4. **Repeat** until you read box `0` (`A`) and stop.

<details>
<summary><b>🧠 Interactive Check #3: Why `-2` instead of `-1`?</b></summary>

**Answer:** Because `.get(ch)` always moves the cursor **forward by +1** right after reading a character. So you have to step back **1** to undo the read, plus **1** more to reach the previous letter (`-1 + -1 = -2`).
</details>

---

## 📝 Quick Cheat Sheet

| Goal | One-Line C++ Pattern |
| :--- | :--- |
| Open for read + write | `fstream f("data.txt", ios::in \| ios::out);` |
| Check read / write cursor | `f.tellg()` / `f.tellp()` |
| Jump to byte `N` from start | `f.seekg(N, ios::beg);` / `f.seekp(N, ios::beg);` |
| Jump to end & get file size | `f.seekg(0, ios::end); long sz = f.tellg();` |
| Write raw `int` safely | `f.write(reinterpret_cast<char*>(&x), sizeof(x));` |
| Read raw `int` safely | `f.read(reinterpret_cast<char*>(&x), sizeof(x));` |

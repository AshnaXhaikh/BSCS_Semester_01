# CS201 — Lecture 18: Files & File Handling (Part 1: Text Files)

![Header](https://img.shields.io/badge/Header-%3Cfstream%3E-2563EB?style=flat-square)
![Focus](https://img.shields.io/badge/Focus-Text%20Files%20%26%20Sequential%20Access-16A34A?style=flat-square)
![Style](https://img.shields.io/badge/%20Conceptual%20Notes-EA580C?style=flat-square)

---

## 1. What Is a File & Why Do We Need It?

A **file** is a meaningful collection of bits, bytes, characters, strings, or numbers stored together on disk.

| File Type | Description | Examples |
| :--- | :--- | :--- |
| **Plain Text File** | Readable ASCII characters with no hidden formatting codes | `.txt` (Notepad), `.cpp` source code |
| **Binary File** | Contains non-text binary data or hidden formatting/formula codes | `.exe` programs, MS Word `.doc`/`.docx`, Excel sheets |

* **Why Files? (RAM is Volatile):** Variables live in RAM and vanish the moment a program ends or the PC turns off. Files on disk make data **persistent** (e.g., saving a 1,000-employee payroll and its report instead of retyping everything every month).
* **Sequential Access:** Text files are read in order from start to finish—just like an audio or video cassette tape.

---

## 2. The 3 Fundamental Steps of File Handling

1. **Open** — Connect your C++ stream variable (handle) to a physical file on disk (`myFile.open(...)`).
2. **Read / Write** — Process data using `>>`, `<<`, `.get()`, `.put()`, or `.getline()`.
3. **Close** — Save/flush data and free the stream handle (`myFile.close()`).

---

## 3. File Streams (`<fstream>`)

Just as `cin` and `cout` are predefined streams in `<iostream>`, file streams live in **`<fstream>`**:

```cpp
#include <fstream>

```

| Stream Class | Purpose | Default Mode |
| --- | --- | --- |
| **`ifstream`** | **Input** File Stream (read-only) | `ios::in` |
| **`ofstream`** | **Output** File Stream (create/write) | `ios::out` |
| **`fstream`** | Both **input and output** on the same file | User-specified |

### Opening & Closing Patterns

```cpp
// Recommended: explicit open() and close() (reusable handle)
ifstream myFile;
myFile.open("payroll.txt");
// ... process ...
myFile.close();

// Shorthand: declare + open in one line
ifstream inFile("payroll.txt");
ofstream outFile("report.txt", ios::out);

```

### Always Verify That the File Opened

```cpp
if (!myFile) {
    cout << "Error: Could not open file!" << endl;
    return 1;
}

```

> [!WARNING]
> **Why `.open()` Fails:** The file may not exist in the current folder, or another program may have locked it for exclusive use.

---

## 4. File Opening Modes (`ios::`)

Full syntax: `fileStream.open("filename.txt", mode);`


| Mode | Meaning | Behavior |
| :--- | :--- | :--- |
| `ios::in` | Input | Opens file for reading |
| `ios::out` | Output | Creates file if missing; **erases/overwrites** existing contents |
| `ios::app` | Append | Keeps existing contents; **always writes at the end** |
| `ios::ate` | At End | Starts cursor at the end on open, but allows moving/writing anywhere |
| `ios::trunc` | Truncate | Discards existing contents (same default effect as `ios::out`) |
| `ios::nocreate` | No Create | Fails to open if the file does **not** exist *(legacy/exam term)* |
| `ios::noreplace` | No Replace | Fails to open if the file **already** exists *(legacy/exam term)* |
| `ios::binary` | Binary | Opens in binary mode (raw bytes, no newline translation) |
---

## 5. Reading & Writing Methods

### A. Stream Operators (`>>` and `<<`)

* Work like `cin` and `cout` and can be chained: `myFile >> name >> salary;`.
* **Gotcha:** Stops at whitespace (spaces, tabs, newlines), so original spacing and line breaks are lost when copying.

### B. Character-by-Character (`.get()` and `.put()`)

* Preserves **every** character, including spaces and `'\n'` (best for exact copies).

```cpp
char ch;
while (!inFile.eof()) {
    inFile.get(ch);     // Reads 1 char (including '\n')
    outFile.put(ch);    // Writes 1 char
}

```

### C. Line-by-Line (`.getline()`) — More Efficient

* Reads an entire line into a `char` array up to `size - 1` characters or `'\n'`.

```cpp
char line[100];
while (!inFile.eof()) {
    inFile.getline(line, 100);       // Optional 3rd arg: delimiter char, e.g. 'W'
    cout << line << endl;            // Must add endl because getline strips '\n'
}

```

---

## 6. Combining with `<cstring>` & `<cstdlib>` (Payroll Pattern)

When reading structured lines like `"Ali 50000.50"`:

1. Read the full line with `inFile.getline(line, 100);`.
2. Split tokens using `strtok(line, " ")` and `strtok(NULL, " ")` (`<cstring>`).
3. Convert the salary string to a number using `atof()` or `atoi()` (`<cstdlib>`).

---

## 7. Instructor's Key Advice & Insights

> [!TIP]
> **Dev-C++ File Path Rule:** When using a short filename like `"myfile.txt"`, place the `.txt` file in the **same folder as the compiled `.exe`**. If it still fails inside Dev-C++, run the `.exe` directly from Command Prompt in that folder.

* **Keep filenames simple:** Use lowercase letters, a single dot, and a plain extension (e.g., `myfile.txt`). Avoid extra dots or commas.
* **Hardware Efficiency Insight:** Hard disks are electromechanical and much slower than the CPU (~7 ms average access time vs. billions of CPU cycles/sec). Reading line-by-line (or in buffers) is much more efficient than asking the disk for one character at a time.
* **Remember `endl` with `getline()`:** Unlike `.get()`, `.getline()` strips the newline character, so add `<< endl` when printing lines.
* **Close your files:** Explicit `.open()` and `.close()` ensures data is saved to disk and lets you reuse the stream variable for another file later.

```

<FollowUp label="Want a 4-question practice quiz on CS201 Lecture 18 file handling?" query="Quiz me with 4 questions on CS201 Lecture 18 file handling: ifstream/ofstream, ios:: modes, eof/getline/get, and the Dev-C++ file path rule." query_intent="CANVAS_QUIZ"/>

```

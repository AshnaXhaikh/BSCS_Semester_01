# 🚀 CS201 Lecture 19: Random Access Files & Binary I/O
> **Concept Review & Interactive Self-Check**

> [!NOTE]
> Test yourself first! Check the options mentally (or copy this file to GitHub and tick the boxes), then click **`🔍 Reveal Answer & Explanation`** under each question to verify your understanding.

---

### 1️⃣ Zero-Based Record Indexing with `seekp()`
A binary file `students.dat` holds 5 fixed-length `Student` records, each `44` bytes in size. If you want to overwrite **Record #4** in place using an `fstream` named `file`, which call moves the correct cursor to the right byte offset?

- [ ] **A)** `file.seekp(4 * sizeof(Student), ios::beg);`
- [ ] **B)** `file.seekp(3 * sizeof(Student), ios::beg);`
- [ ] **C)** `file.seekg(3 * sizeof(Student), ios::beg);`
- [ ] **D)** `file.seekp(44, ios::end);`

<details>
<summary><b>🔍 Reveal Answer & Explanation</b></summary>

> [!TIP]
> **Correct Answer: B** (`file.seekp(3 * sizeof(Student), ios::beg);`)

Because file offsets start at byte `0`, Record #N always begins at `(N - 1) * sizeof(Record)`.
- Record #1 → byte `0`
- Record #2 → byte `44`
- Record #3 → byte `88`
- **Record #4 → byte `3 * 44 = 132`**

Since you are *overwriting* (writing), use **`seekp()`** (put pointer), not `seekg()`.
</details>

---

### 2️⃣ First Argument of `.read()` (RAM Side vs. File Side)
In the statement below, what does the first argument `reinterpret_cast<char*>(&result)` specify?

```cpp
file.read(reinterpret_cast<char*>(&result), sizeof(Student));

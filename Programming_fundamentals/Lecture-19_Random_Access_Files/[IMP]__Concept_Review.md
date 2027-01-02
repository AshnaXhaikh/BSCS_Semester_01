# CS201 Lecture 19: Random Access Files & Binary I/O — Concept Review

---

## 1. Zero-Based Record Indexing with `seekp()`
**Question:** A binary file `students.dat` holds 5 fixed-length `Student` records, each `44` bytes in size. If you want to overwrite Record #4 in place using an `fstream` named `file`, which call moves the correct cursor to the right byte offset?

* **A)** `file.seekp(4 * sizeof(Student), ios::beg);`
* **B)** `file.seekp(3 * sizeof(Student), ios::beg);`
* **C)** `file.seekg(3 * sizeof(Student), ios::beg);`
* **D)** `file.seekp(44, ios::end);`

**Explanation:** Because file offsets start at byte `0`, Record #N always begins at `(N - 1) * sizeof(Record)`. Record #1 starts at `0`, Record #2 at `44`, Record #3 at `88`, and **Record #4** at `3 * 44 = 132`. Since you are *overwriting* (writing), use **`seekp()`** (put pointer), not `seekg()`.

---

## 2. First Argument of `.read()` (RAM Side vs. File Side)
**Question:** In the statement `file.read(reinterpret_cast<char*>(&result), sizeof(Student));`, what does the first argument `reinterpret_cast<char*>(&result)` specify?

* **A)** The starting byte offset inside the file.
* **B)** The total number of bytes to read from the file.
* **C)** The destination memory address in RAM.
* **D)** The name of the binary file on disk.

**Explanation:** C++ splits binary reading into two sides: the **file side** (handled beforehand by `seekg()`) and the **RAM side** (handled by the first argument of `.read()`). `&result` is the address in RAM where incoming bytes will be placed.

---

## 3. Measuring Full Array Size with `sizeof()`
**Question:** Suppose `double scores[6];` is declared on a system where a `double` is `8` bytes. What value is passed as the second argument in `file.write(reinterpret_cast<char*>(&scores), sizeof(scores));`?

* **A)** `6` bytes
* **B)** `8` bytes
* **C)** `48` bytes
* **D)** `14` bytes

**Explanation:** `sizeof(arrayName)` measures the **entire contiguous block of memory** allocated for the array, not a single element. With `6` elements of `8` bytes each, `sizeof(scores)` evaluates to `6 * 8 = 48` bytes. (By contrast, `sizeof(scores[0])` gives `8` bytes.)

---

## 4. Role of `reinterpret_cast<char*>`
**Question:** Which statement accurately describes the role of `reinterpret_cast<char*>(&num)` when calling `file.write(reinterpret_cast<char*>(&num), sizeof(num));` for an `int num = 25;`?

* **A)** It calculates the byte size of `num`.
* **B)** It converts the integer value `25` into ASCII text `"25"`.
* **C)** It moves the file cursor to byte `25`.
* **D)** It re-labels the `int*` pointer as a `char*` pointer.

**Explanation:** `.write()` and `.read()` only accept `char*` pointers so they can handle raw bytes of any type. `reinterpret_cast<char*>(&num)` does **not** measure size or change data—it simply re-labels the memory address as a raw byte pointer.

---

## 5. Purpose of the `streampos` Data Type
**Question:** Why does `tellg()` typically return `streampos` instead of `int`?

* **A)** Because `int` cannot store negative error codes like `-1`.
* **B)** Because `streampos` safely handles very large files.
* **C)** Because `streampos` automatically compresses file data.
* **D)** Because `int` cannot be printed using `cout`.

**Explanation:** A standard 32-bit `int` overflows around 2 GB (~2.1 billion bytes). `streampos` is C++'s dedicated type for file positions, ensuring large files can be addressed safely and matching the parameter type expected by `seekg()` and `seekp()`.

---

## 6. Automatic Cursor Advancement After `.read()`
**Question:** An `fstream` reads Record #2 (`44` bytes) after calling `file.seekg(44, ios::beg);`. Immediately after `file.read(reinterpret_cast<char*>(&result), sizeof(Student));` finishes, what does `file.tellg()` return?

* **A)** `0`
* **B)** `44`
* **C)** `88`
* **D)** `132`

**Explanation:** Reading raw bytes automatically advances the reading cursor by the number of bytes read. Starting at byte `44` and reading `44` bytes moves the get pointer from **`44` → `88`**, parking it right at the start of Record #3.

---

## 7. Counting Total Fixed-Length Records in a File
**Question:** Which pair of statements correctly computes the total number of fixed-length `Student` records currently stored in an open binary file `file`?

* **A)** `file.seekg(0, ios::end);` then `sizeof(file) / sizeof(Student)`
* **B)** `file.seekg(0, ios::beg);` then `file.tellg() / sizeof(Student)`
* **C)** `file.seekg(0, ios::end);` then `file.tellg() / sizeof(Student)`
* **D)** `file.seekp(0, ios::end);` then `file.tellg() * sizeof(Student)`

**Explanation:** `sizeof(file)` only measures the size of the `fstream` *object in RAM*, not the file on disk. To get the file's total byte size, jump to the end (`seekg(0, ios::end)`), ask for the cursor position (`tellg()`), and divide by the size of one record (`sizeof(Student)`).

---

## 8. Overwriting Uninitialized RAM with `.read()`
**Question:** What happens when you call `file.read(...)` into a newly declared `Student result;` variable that has not been initialized?

* **A)** The compiler throws an error because `result` holds garbage.
* **B)** The file data is appended to the end of `result`.
* **C)** The uninitialized garbage in RAM is overwritten.
* **D)** The call fails silently and leaves `result` unchanged.

**Explanation:** A newly declared local struct (`Student result;`) starts out holding leftover garbage values in RAM. Calling `.read()` copies raw bytes from the file straight into that memory block, completely overwriting the garbage with valid record data.

---

## 9. Bookmarking and Restoring a File Position
**Question:** You want to save your current reading position in `file`, jump to the end to check the file size, and then jump straight back to where you were. Which sequence works cleanly?

* **A)** `streampos saved = file.tellg(); file.seekg(0, ios::end); file.seekg(saved);`
* **B)** `streampos saved = file.seekg(0, ios::end); file.tellg(saved);`
* **C)** `int saved = file.read(); file.seekg(0, ios::end); file.seekg(saved);`
* **D)** `file.seekg(0, ios::end); streampos saved = file.tellg(); file.seekg(saved);`

**Explanation:** Capture your current byte location with `tellg()` **before** moving the cursor. After jumping to `ios::end` (for instance, to check file size), pass your saved `streampos` variable into the 1-argument overload `file.seekg(saved)` to return directly to that exact spot.

---

## 10. Distinguishing `sizeof(Student)` from `file.tellg()`
**Question:** Which statement correctly distinguishes `sizeof(Student)` from `file.tellg()` after calling `file.seekg(0, ios::end)` on a `students.dat` file containing 3 records?

* **A)** `sizeof(Student)` is total file size; `tellg()` is 1 record's RAM size.
* **B)** Both return the exact same byte count.
* **C)** `sizeof(Student)` is 1 record's RAM size; `tellg()` is total file size.
* **D)** `sizeof(Student)` moves the cursor; `tellg()` allocates memory.

**Explanation:** `sizeof(Student)` is a compile-time constant telling you the size of **one** `Student` struct in RAM (e.g., `44` bytes). Calling `tellg()` after jumping to `ios::end` returns the **total byte size of the entire file** on disk (e.g., `3 * 44 = 132` bytes).

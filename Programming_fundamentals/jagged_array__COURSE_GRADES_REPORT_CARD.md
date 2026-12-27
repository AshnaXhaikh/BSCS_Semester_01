# Jagged 2D Array: Course Grades Report Card (`int **`)

A comprehensive, exam-friendly guide to **dynamic jagged 2D arrays** in C++ using a real-world **semester report card** example where every course can have a different number of grades.

---

## 1. The Problem: Why Not a Regular 2D Array?

In C++, if you try to create a dynamic 2D array like this:

```cpp
int **arr = new int[rows][cols]; // ❌ COMPILE ERROR
```

It fails because C++ needs to know the **column size (`cols`) at compile time** so it can calculate memory jumps between rows.

Even if you knew `cols`, a rectangular grid forces every row to have the exact same length. In real life, **Course 1 might have 3 quizzes while Course 2 has 2 quizzes**. That is called a **jagged 2D array**—an array of pointers where each row can be allocated with its own custom size at runtime.

---

## 2. Real-Life Analogy: The Semester Filing Cabinet

Think of this program as organizing a **student's semester report card**:

| C++ Code | Real-Life Equivalent |
| :--- | :--- |
| `int courses;` | **Total number of subjects** taken this semester (e.g., 2 courses). |
| `int **grades` | Your **semester folder** containing one slot (pointer) per subject. |
| `grades[i]` | The **grade sheet** for Course `i + 1` (e.g., Math or Programming). |
| `int *gradeCounts` | A **sticky note** recording how many scores are written on each sheet. |
| `grades[i][j]` | One individual **quiz or exam score** (`#j` inside Course `#i`). |
| `double average` | The **final average** for a single course. |
| `double overall` | The **overall semester average** across all courses. |

---

## 3. How `grades` (`int **`) and `gradeCounts` (`int *`) Relate

These two arrays are **parallel arrays**. C++ does *not* automatically connect them—they are linked purely because they share the **same index `i`**.

* **Both have length `courses`** because there is **1 folder** (`grades[i]`) and **1 count** (`gradeCounts[i]`) per course.
* **Why is `gradeCounts` required?** When you run `new int[size]`, C++ gives you the starting memory address **but does not remember `size`**. Without `gradeCounts[i]`, your loops would have no way of knowing where Course `i`'s grades end.

### Memory Diagram (Visual Trace)

Suppose the user enters **2 courses**: Course 1 has **3 grades** (`80, 90, 100`), and Course 2 has **2 grades** (`70, 80`).

```text
gradeCounts (int *)
  [0] = 3   <-- Course 1 has 3 grades
  [1] = 2   <-- Course 2 has 2 grades

grades (int **)
  [0] -----> [ 80 | 90 | 100 ]   (3 ints allocated on the heap)
  [1] -----> [ 70 | 80 ]         (2 ints allocated on the heap)
```

---

## 4. Complete C++ Code

```cpp
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int courses;

    cout << "How many courses are you taking? ";
    cin >> courses;

    // Allocate the spine (array of pointers) and the parallel counts array
    int **grades = new int*[courses];
    int *gradeCounts = new int[courses];

    // 1. Read grades for each course
    for (int i = 0; i < courses; i++) {
        cout << "\nHow many grades for Course " << (i + 1) << "? ";
        cin >> gradeCounts[i];

        // Allocate a custom-sized row for this specific course
        grades[i] = new int[gradeCounts[i]];

        for (int j = 0; j < gradeCounts[i]; j++) {
            cout << "  Grade #" << (j + 1) << ": ";
            cin >> grades[i][j];
        }
    }

    // 2. Calculate and print averages
    double overall = 0;
    cout << fixed << setprecision(2) << "\n--- Report Card ---\n";

    for (int i = 0; i < courses; i++) {
        int sum = 0;
        for (int j = 0; j < gradeCounts[i]; j++) {
            sum += grades[i][j];
        }

        // Cast sum to double so division keeps decimals
        double average = (double)sum / gradeCounts[i];
        overall += average;

        cout << "Course " << (i + 1) << ": final " << average << ", grades:";
        for (int j = 0; j < gradeCounts[i]; j++) {
            cout << " " << grades[i][j];
        }
        cout << endl;
    }

    cout << "Overall final: " << (overall / courses) << endl;

    // 3. Free memory in reverse order of allocation
    for (int i = 0; i < courses; i++) {
        delete[] grades[i];
    }
    delete[] grades;
    delete[] gradeCounts;

    return 0;
}
```

---

## 5. Step-by-Step Breakdown

1. **Setup (`new int*[courses]` & `new int[courses]`):**
   * `int **grades = new int*[courses];` creates `courses` pointer slots (currently empty/uninitialized).
   * `int *gradeCounts = new int[courses];` creates `courses` integer slots to store each row's length.
2. **Reading Data (Nested Loops):**
   * The **outer loop (`i`)** walks through each course from `0` to `courses - 1`.
   * It reads `gradeCounts[i]` first, then allocates that exact row size with `grades[i] = new int[gradeCounts[i]];`.
   * The **inner loop (`j`)** fills every grade `grades[i][j]` inside that row.
3. **Calculating & Formatting Averages:**
   * `int sum = 0;` resets to `0` for every new course.
   * `(double)sum / gradeCounts[i]` forces **floating-point division**. Without `(double)`, `250 / 3` would truncate to `83` instead of `83.33`.
   * `cout << fixed << setprecision(2)` (from `<iomanip>`) locks the output to 2 decimal places.
4. **Memory Cleanup (Reverse Order Rule):**
   * First, loop through and `delete[] grades[i];` to free every individual row.
   * Second, `delete[] grades;` to free the spine of row pointers.
   * Third, `delete[] gradeCounts;` to free the parallel counts array.

---

## 6. Sample Console Output

```text
How many courses are you taking? 2

How many grades for Course 1? 3
  Grade #1: 80
  Grade #2: 90
  Grade #3: 100

How many grades for Course 2? 2
  Grade #1: 70
  Grade #2: 80

--- Report Card ---
Course 1: final 90.00, grades: 80 90 100
Course 2: final 75.00, grades: 70 80
Overall final: 82.50
```

---

## 7. Common Exam Pitfalls to Avoid

* **Deleting `grades` before `grades[i]`:** If you run `delete[] grades;` first, you lose the addresses of all the rows and can never free them (**memory leak**). Always delete inner rows first.
* **Forgetting `delete[]` brackets:** Because these arrays were allocated with `new[]`, you must free them with `delete[]` (not `delete`).
* **Confusing `courses` with `gradeCounts[i]`:** `courses` is the number of *rows*; `gradeCounts[i]` is the number of *columns* in row `i`.
* **Integer division bug:** Always cast `sum` to `(double)` before dividing by `gradeCounts[i]`.

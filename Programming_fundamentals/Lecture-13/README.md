# CS201 Lecture 13: Advanced Array Operations, Matrix Manipulations, and Modular Software Design

This study guide provides a comprehensive overview of **CS201 Lecture 13** from Virtual University of Pakistan, taught by Instructor Ravi Malik.

It covers:

- Multi-dimensional arrays (matrices)
- Row inversion and row-flipping techniques
- Matrix transposition algorithms
- Passing 2D arrays to functions
- Payroll system case study and tax bracket anomaly
- Identity matrix verification
- Modular software design and the Design Recipe

---

## 1. Introduction to Multi-Dimensional Arrays

In C++, an **array** is a contiguous block of memory designed to store multiple elements of the same data type (homogeneous data).

As emphasized in Lecture 13, programmers should maintain contextual consistency. Although height and age may both be represented using numeric data types (`int` or `double`), they represent different concepts and should not be combined into a single array structure. Separate arrays should be used for distinct attributes.

### 1.1 Single-Dimensional vs. Two-Dimensional Arrays

A one-dimensional (1D) array stores data in a linear sequence.

However, real-world problems such as grid maps, image pixels, game boards, and mathematical matrices require data organized into rows and columns.

A **two-dimensional (2D) array** represents this grid structure:

- The first index specifies the row number.
- The second index specifies the column number.

**Syntax:**

```cpp
data_type array_name[MAX_ROWS][MAX_COLUMNS];
```

**Example:**

```cpp
int matrix[3][3];
```

This declares a 3 × 3 integer matrix containing nine elements.

### 1.2 Critical Syntax Rules for C++ Array Indexing

1. **Zero-based indexing:** Row indices range from `0` to `MAX_ROWS - 1`, while column indices range from `0` to `MAX_COLS - 1`.
2. **Separate square brackets:** C++ requires separate brackets for each dimension: `matrix[row][col]`.
3. **Row-major memory order:** C++ stores 2D arrays in row-major order. All elements of Row 0 are stored sequentially, followed immediately by Row 1, Row 2, and so on.

---

## 2. Concept 1: Matrix Inversion and Row Flipping

A common matrix operation is changing the display order of rows without changing the left-to-right order of elements within each row.

### 2.1 Problem Definition

Input a 3 × 3 matrix from the user and display it such that:

- The bottom row appears first.
- The middle row appears second.
- The top row appears last.
- The column elements retain their original left-to-right order.

### 2.2 Instructor's Key Points

- Reversing the display order does not require modifying or copying the matrix if only the output order needs to change.
- The outer `for` loop starts at `MAX_ROWS - 1` and decrements until it reaches `0`.
- The inner loop continues from column `0` to `MAX_COLS - 1`.
- Nested loops are used: the outer loop handles rows, while the inner loop handles columns.

### 2.3 C++ Implementation

```cpp
#include <iostream>
using namespace std;

const int MAX_ROWS = 3;
const int MAX_COLS = 3;

int main() {
    int matrix[MAX_ROWS][MAX_COLS];

    // Step 1: Input matrix elements
    cout << "=== Enter Elements for a "
         << MAX_ROWS << "x" << MAX_COLS << " Matrix ===" << endl;

    for (int row = 0; row < MAX_ROWS; row++) {
        for (int col = 0; col < MAX_COLS; col++) {
            cout << "Enter element [" << row << "][" << col << "]: ";
            cin >> matrix[row][col];
        }
    }

    // Step 2: Display original matrix
    cout << "\n--- Original Matrix ---" << endl;

    for (int row = 0; row < MAX_ROWS; row++) {
        for (int col = 0; col < MAX_COLS; col++) {
            cout << matrix[row][col] << "\t";
        }
        cout << endl;
    }

    // Step 3: Display row-flipped matrix
    cout << "\n--- Row-Flipped Matrix (Bottom Row First) ---" << endl;

    for (int row = MAX_ROWS - 1; row >= 0; row--) {
        for (int col = 0; col < MAX_COLS; col++) {
            cout << matrix[row][col] << "\t";
        }
        cout << endl;
    }

    return 0;
}
```

**Important:** Only the outer loop's direction changes. The inner loop still moves from left to right.

---

## 3. Concept 2: Matrix Transposition and Swapping Algorithms

**Matrix transposition** is a mathematical operation in which the rows and columns of a matrix are interchanged.

For a square matrix, an element at position `A[row][col]` moves to `A[col][row]`.

### 3.1 Example

Original matrix:

\[
A =
\begin{pmatrix}
1 & 2 & 3 \\
4 & 5 & 6 \\
7 & 8 & 9
\end{pmatrix}
\]

Transposed matrix:

\[
A^T =
\begin{pmatrix}
1 & 4 & 7 \\
2 & 5 & 8 \\
3 & 6 & 9
\end{pmatrix}
\]

### 3.2 Main Diagonal Elements

The main diagonal consists of elements whose row and column indices are equal:

- `A[0][0]`
- `A[1][1]`
- `A[2][2]`

These elements remain unchanged during transposition because swapping an element with itself does not change its position.

Mathematically:

\[
A[row][row] = A[row][row]
\]

### 3.3 The Double-Swap Pitfall

A common mistake is iterating through the entire matrix and swapping every element with its corresponding transposed position.

**Incorrect approach:**

```cpp
// INCORRECT: Causes double-swapping

for (int r = 0; r < SIZE; r++) {
    for (int c = 0; c < SIZE; c++) {
        swap(matrix[r][c], matrix[c][r]);
    }
}
```

**Why does this fail?**

Suppose the program swaps:

```cpp
matrix[0][1] with matrix[1][0]
```

Later, when the loops reach `row = 1` and `col = 0`, the same two elements are swapped again.

As a result, every off-diagonal pair gets swapped twice, restoring the original matrix.

### 3.4 Correct Transposition Algorithm

To avoid double-swapping, iterate only through the upper triangular section above the main diagonal.

The inner loop must start at:

```cpp
col = row + 1;
```

**Correct approach:**

```cpp
for (int row = 0; row < SIZE; row++) {
    for (int col = row + 1; col < SIZE; col++) {
        int temp = matrix[row][col];
        matrix[row][col] = matrix[col][row];
        matrix[col][row] = temp;
    }
}
```

### 3.5 Complete C++ Implementation

```cpp
#include <iostream>
using namespace std;

const int SIZE = 3;

// Function prototype
void displayMatrix(const int mat[SIZE][SIZE], int size);

int main() {
    int matrix[SIZE][SIZE] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    cout << "--- Original Matrix ---" << endl;
    displayMatrix(matrix, SIZE);

    // In-place transposition
    for (int row = 0; row < SIZE; row++) {
        for (int col = row + 1; col < SIZE; col++) {
            int

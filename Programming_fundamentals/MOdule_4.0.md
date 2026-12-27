# **Module 4.0 — Arrays of Pointers: Exploring Multidimensional Arrays**

The main idea of this module is:

**How can we create a 2D array when we don't know its number of rows or columns in advance?**

We'll understand:

1. Arrays of pointers.
2. The meaning of `int **`.
3. Accessing elements using `ptrarr[r][c]`.
4. Triangular matrices.
5. The variable-length arrays LAB.

## **1. First, understand a normal 2D array**

Imagine a table with 3 rows and 4 columns:

**A 2D array**

**1**

**2**

**3**

**4**

**5**

**6**

**7**

**8**

**9**

**10**

**11**

**12**

3 rows4 columns

Normally, we can declare it like this:

```cpp
int arr[3][4];
```

But what if the number of rows and columns is decided while the program is running?

For example:

```cpp
int rows, cols;
cin >> rows >> cols;
```

We cannot use this as a standard C++ solution:

```cpp
new int[rows][cols];  // Not valid when both dimensions are runtime values
```

The second dimension must be known at compile time for this form of array allocation.

**So, what is the solution? An array of pointers!**

## **2. What is an array of pointers?**

Instead of allocating one big 2D array, we:

1. Create an array that stores pointers.
2. Each pointer points to a separate row.
3. Each row is allocated dynamically.

Think of it like this:

**Pointer to the array of rows**

**ptrarr**

Stores the address of the pointer array

**Array of row pointers**

**ptrarr[0]**

Row 0

**ptrarr[1]**

Row 1

**ptrarr[2]**

Row 2

**Separate rows**

Row 0

1

2

3

Row 1

1

2

3

Row 2

1

2

3

Conceptual diagram: each row pointer leads to its own dynamically allocated row.

### **3. Understanding&#x20;**`int **`

Look at these declarations:

```cpp
int number = 10;
int *ptr = &number;
int **ptrarr = &ptr;
```

Let's understand them one by one:

| Declaration    | Meaning                            |
| -------------- | ---------------------------------- |
| `int number`   | Integer variable                   |
| `int *ptr`     | Pointer to an integer              |
| `int **ptrarr` | Pointer to a pointer to an integer |

Why do we need two stars?

Because:

- `*ptr` gives an integer.
- `*ptrarr` gives a pointer to an integer.

So `int **` means **pointer to pointer to int**.

**Remember:** Each `*` represents another pointer level.

## **4. Creating a dynamic 2D array**

Suppose we know:

```cpp
int rows = 3;
int cols = 4;
```

**Step 1: Declare the double pointer.**

```cpp
int **ptrarr;
```

**Step 2: Allocate an array of row pointers.**

```cpp
ptrarr = new int*[rows];
```

Read this carefully:

- `new` allocates memory.
- `int*` means each element will be a pointer to an integer.
- `[rows]` means we need one pointer for every row.

**Step 3: Allocate memory for each row.**

```cpp
for(int r = 0; r < rows; r++)
    ptrarr[r] = new int[cols];
```

Each row gets its own array of `cols` integers.

**Complete allocation:**

```cpp
int **ptrarr = new int*[rows];

for(int r = 0; r < rows; r++)
    ptrarr[r] = new int[cols];
```

## **5. Accessing elements:&#x20;**`ptrarr[r][c]`

Now we can use familiar 2D array notation!

```cpp
ptrarr[1][2] = 50;

cout << ptrarr[1][2];
```

Output:

```plaintext
50
```

Here:

- `r` represents the row.
- `c` represents the column.

But how does this notation work internally?

The lesson explains:

```cpp
ptrarr[r] = *(ptrarr + r)
```

This selects the pointer belonging to row `r`.

Then:

```cpp
ptrarr[r][c] = *(*(ptrarr + r) + c)
```

This selects the element at column `c` in that row.

**Try an example**\
Imagine this array:

**10**

**20**

**30**

**40**

**50**

**60**

**70**

**80**

**90**

Choose a row and column (both start at 0):

Row1

Column2

`ptrarr[{r}][{c}]`

# **60**

Selected element

## **6. Releasing the allocated memory**

Very important! We must release all dynamically allocated memory.

Remember our allocation:

```cpp
int **ptrarr = new int*[rows];

for(int r = 0; r < rows; r++)
    ptrarr[r] = new int[cols];
```

We allocated:

1. The individual rows.
2. The array containing the row pointers.

Therefore, release them in reverse order:

```cpp
for(int r = 0; r < rows; r++)
    delete[] ptrarr[r];

delete[] ptrarr;
```

**Golden rule:** Allocate the row-pointer array first, then its rows. Delete the rows first, then the row-pointer array.

## **7. Triangular matrices**

Now comes an interesting advantage of arrays of pointers.

In an ordinary rectangular array, every row has the same number of columns.

But with an array of pointers, **each row can have a different length.**

For example:

**Triangular matrix**

1

2

3

4

5

6

7

8

9

10

Row 0 has 1 element, row 1 has 2, row 2 has 3, and row 3 has 4.

How do we create it?

```cpp
int **ptrarr = new int*[4];

for(int r = 0; r < 4; r++)
    ptrarr[r] = new int[r + 1];
```

Notice:

```cpp
new int[r + 1];
```

Why `r + 1`?

| Row `r` | Allocated elements |
| ------- | ------------------ |
| 0       | 1                  |
| 1       | 2                  |
| 2       | 3                  |
| 3       | 4                  |

The row number determines the number of elements allocated.

To release the memory:

```cpp
for(int r = 0; r < 4; r++)
    delete[] ptrarr[r];

delete[] ptrarr;
```

**Remember:** A triangular matrix is an example of a *jagged array*—an array whose rows can have different lengths.

## **8. LAB — Multidimensional arrays of variable length**

Important practical exercise

Let's understand exactly what the problem wants.

You need to calculate:

1. The average grade for each course.
2. The overall average of all course averages.
3. A report showing each course's grades.

### **Understand the input**

Sample input:

```plaintext
3
4 2 3 4 5
2 4 5
3 4 4 5
```

Let's decode it:

```plaintext
3
```

There are **3 courses**.

```plaintext
4 2 3 4 5
```

Course 1 has 4 grades: `2, 3, 4, 5`.

```plaintext
2 4 5
```

Course 2 has 2 grades: `4, 5`.

```plaintext
3 4 4 5
```

Course 3 has 3 grades: `4, 4, 5`.

Notice something important:

**Every course can have a different number of grades.**

This is exactly why arrays of pointers are useful!

### **Step 1: Calculate each course average**

Formula:

\\[ \text{Course average} = \frac{\text{Sum of grades}}{\text{Number of grades}} \\]

| Course | Calculation   | Average |
| ------ | ------------- | ------- |
| 1      | (2+3+4+5) / 4 | 3.50    |
| 2      | (4+5) / 2     | 4.50    |
| 3      | (4+4+5) / 3   | 4.33    |

### **Step 2: Calculate the overall average**

Important: The question asks for the average of the **course averages**, not the average of all individual grades.

\\[ \frac{3.50+4.50+4.33\ldots}{3} =4.11 \\]

### **Step 3: Understand the memory structure**

We need:

```cpp
int **grades;
int *gradeCounts;
```

- `grades` stores pointers to the grade arrays for each course.
- `gradeCounts` stores how many grades each course has.

For example:

**Our data structure**

**gradeCounts**

4, 2, 3

**grades**

3 row pointers

**Separate grade arrays**

Course 1

2

3

4

5

Course 2

4

5

Course 3

4

4

5

### **Step 4: The main coding logic**

First, allocate the array of pointers:

```cpp
int **grades = new int*[courses];
```

Then allocate the array holding each course's grade count:

```cpp
int *gradeCounts = new int[courses];
```

For every course:

```cpp
for(int i = 0; i < courses; i++) {
    cin >> gradeCounts[i];

    grades[i] = new int[gradeCounts[i]];

    for(int j = 0; j < gradeCounts[i]; j++)
        cin >> grades[i][j];
}
```

Notice this line:

```cpp
grades[i] = new int[gradeCounts[i]];
```

Unlike the rectangular array, each course gets exactly the number of grade positions it needs.

### **Step 5: Release the memory**

```cpp
for(int i = 0; i < courses; i++)
    delete[] grades[i];

delete[] grades;
delete[] gradeCounts;
```

Again, release each individual row before releasing the array of pointers.

### **Complete LAB example**

Here is how all the pieces fit together:

```cpp
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int courses;
    cin >> courses;

    int **grades = new int*[courses];
    int *gradeCounts = new int[courses];

    // Read grades for every course
    for(int i = 0; i < courses; i++) {
        cin >> gradeCounts[i];

        grades[i] = new int[gradeCounts[i]];

        for(int j = 0; j < gradeCounts[i]; j++)
            cin >> grades[i][j];
    }

    double overall = 0;

    cout << fixed << setprecision(2);

    // Calculate and print course averages
    for(int i = 0; i < courses; i++) {
        int sum = 0;

        for(int j = 0; j < gradeCounts[i]; j++)
            sum += grades[i][j];

        double average = (double)sum / gradeCounts[i];
        overall += average;

        cout << "Course " << i + 1
             << ": final " << average
             << ", grades:";

        for(int j = 0; j < gradeCounts[i]; j++)
            cout << " " << grades[i][j];

        cout << endl;
    }

    overall /= courses;

    cout << "Overall final " << overall << endl;

    // Release allocated memory
    for(int i = 0; i < courses; i++)
        delete[] grades[i];

    delete[] grades;
    delete[] gradeCounts;

    return 0;
}
```

Expected output

```plaintext
Course 1: final 3.50, grades: 2 3 4 5
Course 2: final 4.50, grades: 4 5
Course 3: final 4.33, grades: 4 4 5
Overall final 4.11
```

This example assumes every course has at least one grade.

## **9. Quick register notes**

| Concept            | Meaning                              |
| ------------------ | ------------------------------------ |
| `int *ptr`         | Pointer to integer                   |
| `int **ptr`        | Pointer to pointer to integer        |
| `new int*[rows]`   | Allocates an array of row pointers   |
| `new int[cols]`    | Allocates one row                    |
| `ptrarr[r][c]`     | Accesses row `r`, column `c`         |
| `*(*(ptrarr+r)+c)` | Equivalent pointer notation          |
| Jagged array       | Rows can have different lengths      |
| Triangular matrix  | Row length increases with row number |

**Memory allocation and release:**

```cpp
int **ptrarr = new int*[rows];

for(int i = 0; i < rows; i++)
    ptrarr[i] = new int[cols];

// Release
for(int i = 0; i < rows; i++)
    delete[] ptrarr[i];

delete[] ptrarr;
```

## **10. Test your understanding**

**1. What does \`int \*\*ptr\` mean?**

Pointer to integer

Pointer to pointer to integer

Array of integers



**2. What does \`new int\*[5]\` allocate?**

Five integers

Five pointers to integers

Five 2D arrays



**3. How do we allocate row 2 with 3 elements?**

ptrarr[2] = new int[3];

ptrarr[2] = new int\*[3];

ptrarr = new int[3];



**4. What should be deleted first?**

The array of row pointers

The individual rows

It doesn't matter



Check answers

**The most important idea to remember:** `int **` lets us create an array of row pointers, and each pointer can lead to a separately allocated row. That's what makes variable-length 2D arrays possible.

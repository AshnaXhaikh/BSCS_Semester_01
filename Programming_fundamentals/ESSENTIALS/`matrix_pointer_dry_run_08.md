**Suggested filename:** `matrix_pointer_dry_run.md`

```markdown
# 10x10 Matrix Multiplication Table — Pointer Arithmetic Dry Run

## Code Snippet

```cpp
int matrix[10][10] = { };

for (int r = 0; r < 10; r++) {
    for (int c = 0; c < 10; c++) {
        cout.width(4);
        *(*(matrix + r) + c) = (r + 1) * (c + 1);
    }
}

```

## How the Pointer Expression Works

`*(*(matrix + r) + c)` is equivalent to `matrix[r][c]`:

* `matrix` decays to a pointer to row `0`.
* `matrix + r` advances by `r` rows.
* `*(matrix + r)` dereferences to row `r` (which decays to a pointer to column `0` of that row).
* `*(matrix + r) + c` advances by `c` elements inside row `r`.
* `*(*(matrix + r) + c)` dereferences to access the integer at `matrix[r][c]`.

---

## Full Dry Run: Row 0 (`r = 0`)

| `r` | `c` | Pointer Expression | Equivalent | Calculation `(r+1)*(c+1)` | Stored Value |
| --- | --- | --- | --- | --- | --- |
| `0` | `0` | `*(*(matrix + 0) + 0)` | `matrix[0][0]` | `(0+1) * (0+1)` | **`1`** |
| `0` | `1` | `*(*(matrix + 0) + 1)` | `matrix[0][1]` | `(0+1) * (1+1)` | **`2`** |
| `0` | `2` | `*(*(matrix + 0) + 2)` | `matrix[0][2]` | `(0+1) * (2+1)` | **`3`** |
| `0` | `3` | `*(*(matrix + 0) + 3)` | `matrix[0][3]` | `(0+1) * (3+1)` | **`4`** |
| `0` | `4` | `*(*(matrix + 0) + 4)` | `matrix[0][4]` | `(0+1) * (4+1)` | **`5`** |
| `0` | `5` | `*(*(matrix + 0) + 5)` | `matrix[0][5]` | `(0+1) * (5+1)` | **`6`** |
| `0` | `6` | `*(*(matrix + 0) + 6)` | `matrix[0][6]` | `(0+1) * (6+1)` | **`7`** |
| `0` | `7` | `*(*(matrix + 0) + 7)` | `matrix[0][7]` | `(0+1) * (7+1)` | **`8`** |
| `0` | `8` | `*(*(matrix + 0) + 8)` | `matrix[0][8]` | `(0+1) * (8+1)` | **`9`** |
| `0` | `9` | `*(*(matrix + 0) + 9)` | `matrix[0][9]` | `(0+1) * (9+1)` | **`10`** |

* Inner loop ends when `c` reaches `10` (`10 < 10` is `false`).
* Outer loop increments `r` to `1`.

---

## Full Dry Run: Row 1 (`r = 1`)

| `r` | `c` | Pointer Expression | Equivalent | Calculation `(r+1)*(c+1)` | Stored Value |
| --- | --- | --- | --- | --- | --- |
| `1` | `0` | `*(*(matrix + 1) + 0)` | `matrix[1][0]` | `(1+1) * (0+1)` | **`2`** |
| `1` | `1` | `*(*(matrix + 1) + 1)` | `matrix[1][1]` | `(1+1) * (1+1)` | **`4`** |
| `1` | `2` | `*(*(matrix + 1) + 2)` | `matrix[1][2]` | `(1+1) * (2+1)` | **`6`** |
| `1` | `3` | `*(*(matrix + 1) + 3)` | `matrix[1][3]` | `(1+1) * (3+1)` | **`8`** |
| `1` | `4` | `*(*(matrix + 1) + 4)` | `matrix[1][4]` | `(1+1) * (4+1)` | **`10`** |
| `1` | `5` | `*(*(matrix + 1) + 5)` | `matrix[1][5]` | `(1+1) * (5+1)` | **`12`** |
| `1` | `6` | `*(*(matrix + 1) + 6)` | `matrix[1][6]` | `(1+1) * (6+1)` | **`14`** |
| `1` | `7` | `*(*(matrix + 1) + 7)` | `matrix[1][7]` | `(1+1) * (7+1)` | **`16`** |
| `1` | `8` | `*(*(matrix + 1) + 8)` | `matrix[1][8]` | `(1+1) * (8+1)` | **`18`** |
| `1` | `9` | `*(*(matrix + 1) + 9)` | `matrix[1][9]` | `(1+1) * (9+1)` | **`20`** |

* Inner loop ends when `c` reaches `10` (`10 < 10` is `false`).
* Outer loop continues the same pattern through `r = 9` (final value at `matrix[9][9]` is `100`).

---

## Memory Snapshot (First Two Rows)

```text
Row 0:   1   2   3   4   5   6   7   8   9  10
Row 1:   2   4   6   8  10  12  14  16  18  20

```

---

## Note on `cout.width(4)`

* `cout.width(4)` only formats the **very next** `cout << ...` call and then resets to `0`.
* Because nothing is printed inside the filling loop above, it has no effect there—move it right before `cout << *(*(matrix + r) + c);` in your printing loop:

```cpp
for (int r = 0; r < 10; r++) {
    for (int c = 0; c < 10; c++) {
        cout.width(4);
        cout << *(*(matrix + r) + c);
    }
    cout << '\n';
}

```

```

```

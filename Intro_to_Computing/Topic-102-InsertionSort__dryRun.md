# Insertion Sort Dry Run

This document provides a step-by-step dry run (trace) of the `insertionSort` function using the initial vector:

```cpp
vector<string> names = {"Fred", "Zara", "Alex", "Brian", "Carol"};
```

* **Total elements ($n$):** $5$
* **Indices:** `0` to `4`
* **Outer loop (`i`):** Runs from `i = 1` to `i = 4`

---

## Initial State

| Index | 0 | 1 | 2 | 3 | 4 |
| :--- | :---: | :---: | :---: | :---: | :---: |
| **Value** | `"Fred"` | `"Zara"` | `"Alex"` | `"Brian"` | `"Carol"` |

*(Index `0` (`"Fred"`) is initially considered the "sorted" portion of the list.)*

---

## Pass 1: `i = 1`

* `temp = list[1]` $\rightarrow$ `"Zara"`
* `j = i - 1` $\rightarrow$ `0`

### Inner `while` Loop Check:
| Step | `j` | `j >= 0` | `list[j]` | `list[j] > temp` | Action |
| :---: | :---: | :---: | :---: | :---: | :--- |
| 1 | `0` | True | `"Fred"` | `"Fred" > "Zara"` $\rightarrow$ **False** | Loop terminates immediately. |

* **Placement:** `list[j + 1] = temp` $\rightarrow$ `list[0 + 1] = "Zara"` $\rightarrow$ `list[1] = "Zara"`

### State After Pass 1:
| Index | 0 | 1 | 2 | 3 | 4 |
| :--- | :---: | :---: | :---: | :---: | :---: |
| **Value** | **`"Fred"`** | **`"Zara"`** | `"Alex"` | `"Brian"` | `"Carol"` |

---

## Pass 2: `i = 2`

* `temp = list[2]` $\rightarrow$ `"Alex"`
* `j = i - 1` $\rightarrow$ `1`

### Inner `while` Loop Check:
| Step | `j` | `j >= 0` | `list[j]` | `list[j] > temp` | Action |
| :---: | :---: | :---: | :---: | :---: | :--- |
| 1 | `1` | True | `"Zara"` | `"Zara" > "Alex"` $\rightarrow$ **True** | Shift right: `list[2] = "Zara"`, `j` becomes `0` |
| 2 | `0` | True | `"Fred"` | `"Fred" > "Alex"` $\rightarrow$ **True** | Shift right: `list[1] = "Fred"`, `j` becomes `-1` |
| 3 | `-1` | **False** | — | — | Loop terminates. |

* **Placement:** `list[j + 1] = temp` $\rightarrow$ `list[-1 + 1] = "Alex"` $\rightarrow$ `list[0] = "Alex"`

### State After Pass 2:
| Index | 0 | 1 | 2 | 3 | 4 |
| :--- | :---: | :---: | :---: | :---: | :---: |
| **Value** | **`"Alex"`** | **`"Fred"`** | **`"Zara"`** | `"Brian"` | `"Carol"` |

---

## Pass 3: `i = 3`

* `temp = list[3]` $\rightarrow$ `"Brian"`
* `j = i - 1` $\rightarrow$ `2`

### Inner `while` Loop Check:
| Step | `j` | `j >= 0` | `list[j]` | `list[j] > temp` | Action |
| :---: | :---: | :---: | :---: | :---: | :--- |
| 1 | `2` | True | `"Zara"` | `"Zara" > "Brian"` $\rightarrow$ **True** | Shift right: `list[3] = "Zara"`, `j` becomes `1` |
| 2 | `1` | True | `"Fred"` | `"Fred" > "Brian"` $\rightarrow$ **True** | Shift right: `list[2] = "Fred"`, `j` becomes `0` |
| 3 | `0` | True | `"Alex"` | `"Alex" > "Brian"` $\rightarrow$ **False** | Loop terminates. |

* **Placement:** `list[j + 1] = temp` $\rightarrow$ `list[0 + 1] = "Brian"` $\rightarrow$ `list[1] = "Brian"`

### State After Pass 3:
| Index | 0 | 1 | 2 | 3 | 4 |
| :--- | :---: | :---: | :---: | :---: | :---: |
| **Value** | **`"Alex"`** | **`"Brian"`** | **`"Fred"`** | **`"Zara"`** | `"Carol"` |

---

## Pass 4: `i = 4`

* `temp = list[4]` $\rightarrow$ `"Carol"`
* `j = i - 1` $\rightarrow$ `3`

### Inner `while` Loop Check:
| Step | `j` | `j >= 0` | `list[j]` | `list[j] > temp` | Action |
| :---: | :---: | :---: | :---: | :---: | :--- |
| 1 | `3` | True | `"Zara"` | `"Zara" > "Carol"` $\rightarrow$ **True** | Shift right: `list[4] = "Zara"`, `j` becomes `2` |
| 2 | `2` | True | `"Fred"` | `"Fred" > "Carol"` $\rightarrow$ **True** | Shift right: `list[3] = "Fred"`, `j` becomes `1` |
| 3 | `1` | True | `"Brian"` | `"Brian" > "Carol"` $\rightarrow$ **False** | Loop terminates. |

* **Placement:** `list[j + 1] = temp` $\rightarrow$ `list[1 + 1] = "Carol"` $\rightarrow$ `list[2] = "Carol"`

### State After Pass 4:
| Index | 0 | 1 | 2 | 3 | 4 |
| :--- | :---: | :---: | :---: | :---: | :---: |
| **Value** | **`"Alex"`** | **`"Brian"`** | **`"Carol"`** | **`"Fred"`** | **`"Zara"`** |

---

## Final Summary

The outer loop ends because `i` becomes `5`, which is not less than `list.size()` ($5$).

* **Original List:** `Fred Zara Alex Brian Carol`
* **Sorted List:** `Alex Brian Carol Fred Zara`
* **Total Shifts:** $6$
* **Total Comparisons:** $9$

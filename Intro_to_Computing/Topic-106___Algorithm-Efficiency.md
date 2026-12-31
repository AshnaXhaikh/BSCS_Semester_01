# CS101 Topic 106: Algorithm Efficiency — Study Guide

Algorithm efficiency is a foundational discipline within computer science that evaluates the resources—primarily time and memory space—required by an algorithm as the size of the input data ($n$) increases. In software engineering and system design, selecting an efficient algorithm over an inefficient one often determines whether a software solution is practical or unusable.

---

## 1. Core Concepts: Time and Space Complexity

When evaluating algorithms, computer scientists analyze resource consumption as a function of the input length $n$:

* **Time Complexity**: Measures the execution time required by an algorithm, approximated by counting the number of fundamental operations (such as comparisons or swaps) performed.
* **Space Complexity**: Measures the amount of primary memory (RAM) required by the algorithm during its execution beyond the space occupied by the input data itself.

---

## 2. Analysis Scenarios: Best, Worst, and Average Cases

Algorithm performance can vary significantly depending on the initial state of the input data:

1. **Best-Case Scenario**: The scenario where the algorithm performs the absolute minimum number of operations (e.g., searching for an element that happens to be the very first item in a list).
2. **Worst-Case Scenario**: The scenario where the algorithm performs the maximum number of operations possible for an input of size $n$ (e.g., searching for an item that is not present in the list, or sorting a list that is in exact reverse order).
3. **Average-Case Scenario**: The expected performance averaged across all possible input configurations of size $n$.

---

## 3. Mathematical Analysis of Standard Algorithms

### A. Sequential Search Algorithm
* **Mechanism**: Compares the target item sequentially against each element from the beginning to the end of the list.
* **Average Case**: On average, finds the item halfway through the list, requiring $\frac{n}{2}$ comparisons.
* **Worst Case**: If the item is at the end or absent, it requires $n$ comparisons.
* **Complexity Class**: $\Theta(n)$ (Linear growth; time increases in direct proportion to input size).

### B. Binary Search Algorithm
* **Mechanism**: Requires a pre-sorted list. Repeatedly divides the search range in half by comparing the target with the middle element.
* **Worst Case**: Searching a list of $n$ items requires at most $\log_2 n$ comparisons.
* **Efficiency Trajectory**: Time increases by **decreasing increments** as list size grows, making it exceptionally fast for massive datasets (e.g., searching 30,000 records requires at most 15 comparisons).
* **Complexity Class**: $\Theta(\log_2 n)$ (Logarithmic growth).

### C. Insertion Sort Algorithm
* **Mechanism**: Builds a sorted sublist by removing a pivot item and sliding larger preceding items down.
* **Best Case**: List is already sorted. Each pivot requires only 1 comparison. Total comparisons = $n - 1$.
* **Worst Case**: List is in reverse order. First pivot requires 1 comparison, second requires 2, up to $(n-1)$. Total comparisons:
  $$1 + 2 + 3 + \dots + (n-1) = \frac{1}{2}(n^2 - n)$$
* **Average Case**: Each pivot is compared to half the preceding items, yielding $\frac{1}{4}(n^2 - n)$ comparisons.
* **Efficiency Trajectory**: Time increases by **increasing increments** (parabolic growth).
* **Complexity Class**: $\Theta(n^2)$ (Quadratic growth).

---

## 4. Big-Theta ($\Theta$) Notation and Graph Shapes

Big-Theta ($\Theta$) notation classifies algorithms based on the mathematical shape of their growth curves as $n$ becomes arbitrarily large:

| Notation | Growth Pattern | Graph Curve Shape | Representative Example |
| :--- | :--- | :--- | :--- |
| $\Theta(1)$ | Constant | Horizontal flat line | Array index access |
| $\Theta(\log_2 n)$ | Logarithmic | Flattens out (increasing by decreasing increments) | Binary Search |
| $\Theta(n)$ | Linear | Straight diagonal line | Sequential Search |
| $\Theta(n \log_2 n)$ | Linearithmic | Slightly curved upward | Merge Sort |
| $\Theta(n^2)$ | Quadratic | Parabola (increasing by increasing increments) | Insertion Sort |
| $\Theta(2^n)$ | Exponential | Extremely steep upward curve | Recursive Subsets / Towers of Hanoi |

---

## 5. Comparative Efficiency Hierarchy

Efficiency is ordered from **most efficient** to **least efficient**:

$$\Theta(1) > \Theta(\log_2 n) > \Theta(n) > \Theta(n \log_2 n) > \Theta(n^2) > \Theta(2^n)$$

---

## 6. Self-Assessment Review Questions

1. **Question**: Why does Binary Search become relatively more efficient as the list size $n$ increases?
   * **Answer**: Because its execution time grows logarithmically ($\Theta(\log_2 n)$), meaning that doubling the size of the list adds only 1 additional comparison step.

2. **Question**: What is the worst-case comparison formula for Insertion Sort on a list of length $n$?
   * **Answer**: $\frac{1}{2}(n^2 - n)$ comparisons, which occurs when the list is in reverse alphabetical/numerical order.

3. **Question**: Arrange the following complexity classes from highest efficiency to lowest efficiency: $\Theta(n^2)$, $\Theta(\log_2 n)$, $\Theta(2^n)$, $\Theta(n)$.
   * **Answer**: $\Theta(\log_2 n) > \Theta(n) > \Theta(n^2) > \Theta(2^n)$.

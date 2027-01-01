# Algorithm Correctness & Loop Invariants (Lecture 27)

This lecture shifts from general proof techniques to **Correctness of Algorithms**—showing how **Mathematical Induction** and **Logic ($p \implies q$)** are used in Computer Science to prove that an algorithm's loop actually works.

---

## High-Weightage Concepts (Exam Focus)

If you are prioritizing what to study first for exams, focus heavily on these:

1. **The Quotient-Remainder Theorem:** Memorize $n = d \cdot q + r$ where **$0 \le r < d$** ($r$ can equal $0$, never $d$). Finding $q$ and $r$ for **negative numbers** (e.g., $-54$ divided by $4$) is a classic exam trap.
2. **Tracing the Division Algorithm:** Be able to fill out the iteration trace table (`Iter 0, 1, 2...` for $a, d, r, q$) by hand.
3. **Pre-condition, Post-condition, and Guard ($G$):** Know how to identify each one in a given algorithm.
4. **The 4 Properties of the Loop Invariant Theorem:** Basis, Inductive, Eventual Falsity of Guard, and Correctness of Post-condition—plus how they combine to prove loop correctness.

---

## 1. What is an Algorithm?

* **Origin:** Named after the 9th-century mathematician **Abu Ja'far Muhammad ibn Musa al-Khwarizmi**. Latin translations began with *"Dixit Algorizmi"* ("So said al-Khwarizmi"), which evolved into the word **algorithm**. He also introduced the Hindu-Arabic decimal place-value system (including zero), replacing cumbersome Roman numerals (`I`, `II`, `V`, `X`, `IX`) and covering multiplication, division, ratios, and inheritance problems.
* **Definition:** A step-by-step procedure for performing a task (like a recipe or assembling a computer from a booklet). Unlike a computer program (written in C++, Java, etc.), an algorithm is **language-independent**.
* **Standard 5-Part Convention:**
  1. **Name** of the algorithm (e.g., *Division Algorithm*, *Multiplication Algorithm*)
  2. **Brief description** of how it works
  3. **Input variables** with their data types
  4. **Body** (step-by-step statements + explanatory comments)
  5. **Output variables** with their data types, followed by an **`End`** statement

---

## 2. Quotient-Remainder Theorem

For any integer $n$ and any **positive** integer $d$, there exist unique integers $q$ (quotient) and $r$ (remainder) such that:

$$
n = d \cdot q + r \qquad \text{where } 0 \le r < d
$$

### Worked Examples
* **$n = 54,\; d = 4$:** $54 = 4(13) + 2 \implies q = 13,\; r = 2$
* **$n = -54,\; d = 4$:** *(Exam trap! $r$ cannot be negative.)*

$$
-54 = 4(-14) + 2 \implies q = -14,\; r = 2
$$

* **$n = 54,\; d = 70$:** *(Divisor is larger than $n$.)*

$$
54 = 70(0) + 54 \implies q = 0,\; r = 54
$$

---

## 3. The Division Algorithm (Repeated Subtraction)

Just as multiplication is repeated addition, **division is repeated subtraction**. To divide $a$ by $d$, repeatedly subtract $d$ from $a$ and count how many times you subtracted until what remains is strictly less than $d$.

### Intuition Example: $21 \div 4$
* $21 - 4 = 17$ (1) $\to 13$ (2) $\to 9$ (3) $\to 5$ (4) $\to 1$ (5)
* Stop at $1$ because $1 < 4$.
* Result: **$q = 5,\; r = 1$**.

### Pseudocode

```text
Algorithm: Division Algorithm
Input: a (non-negative integer), d (positive integer)   // Pre-condition

r := a          // initialize remainder to a
q := 0          // initialize quotient counter to 0

while (r >= d)  // Guard (G): repeat while r is at least d
    r := r - d
    q := q + 1
end while

Output: q, r    // Post-condition: a = d*q + r and 0 <= r < d
End
```

### Trace Example: $a = 54,\; d = 11$

| Variable | Iter 0 (Start) | Iter 1 | Iter 2 | Iter 3 | Iter 4 (Stop) |
| :---: | :---: | :---: | :---: | :---: | :---: |
| **$a$** | 54 | 54 | 54 | 54 | 54 |
| **$d$** | 11 | 11 | 11 | 11 | 11 |
| **$r$** | 54 | 43 | 32 | 21 | **10** |
| **$q$** | 0 | 1 | 2 | 3 | **4** |

* At **Iteration 4**, $r = 10 < 11$, so the guard `r >= d` becomes **False** and the loop stops.
* **Final Output:** $q = 4,\; r = 10$. *(Check: $54 = 11(4) + 10$.)*

---

## 4. Key Terminology: Predicates, Pre/Post-Conditions & Guards

### Predicates & Domain
* **Predicate:** A sentence containing a finite number of variables that becomes a true/false **statement** when specific values are substituted for the variables.
* **Domain:** The set of valid values that may be substituted for a variable.

**Lecture Example:** *"Aslam is a student at the Virtual University."*
* **1-variable predicate $P(x)$:** *"is a student at the Virtual University"*
  * Domain of $x$: names of people (e.g., Amina, Zahid).
* **2-variable predicate $Q(x, y)$:** *"is a student at"*
  * Domain of $x$: names of people.
  * Domain of $y$: names of institutions/universities.

### Pre-Condition, Post-Condition & Guard
1. **Pre-condition:** Predicate describing what must be true **before** the loop starts (input state).
2. **Guard ($G$):** The boolean condition inside `while (G)` that controls whether the loop continues or terminates.
3. **Post-condition:** Predicate describing what must be true **after** the loop finishes (output state).

### Examples of Pre- and Post-Conditions
1. **Product of two non-negative integers ($m, n$):**
   * *Pre-condition:* $m$ and $n$ are non-negative integers.
   * *Post-condition:* Output variable equals $m \cdot n$.
2. **Quotient and remainder ($n$ divided by $b$):**
   * *Pre-condition:* $n$ and $b$ are positive integers.
   * *Post-condition:* Output variables $q, r$ satisfy $n = b \cdot q + r$ and $0 \le r < b$.
3. **Sorting a 1D array of real numbers:**
   * *Pre-condition:* Input $a_1, a_2, \dots, a_n$ is a 1D array of real numbers.
   * *Post-condition:* Output $b_1, b_2, \dots, b_n$ is a 1D array with the same elements, sorted such that $b_i \le b_j$ whenever $i \le j$.

### Formal Definition of Loop Correctness
A loop is **correct** with respect to its pre- and post-conditions *if and only if*: whenever the algorithm variables satisfy the **pre-condition** and the loop executes, the variables satisfy the **post-condition** after the loop terminates.

*(Note: The loop body must contain **no branching statements**—like `break` or `goto`—that jump outside the loop.)*

---

## 5. The Loop Invariant Theorem

A **Loop Invariant $I(n)$** is a predicate that stays **True before and after every iteration** of the loop.

Let a `while` loop with guard $G$, pre-condition, post-condition, and loop invariant $I(n)$ be given. If the following **4 properties** are true, then the loop is **correct**:

1. **Basis Property:** The pre-condition implies that **$I(0)$ is True** before the first iteration.
2. **Inductive Property:** If the guard $G$ **AND** $I(k)$ are both True before an iteration (for integer $k \ge 0$), then **$I(k + 1)$ is True** after that iteration.
3. **Eventual Falsity of the Guard:** After a **finite** number of iterations, the guard $G$ becomes **False** (guarantees termination / no infinite loop).
4. **Correctness of the Post-condition:** If $n$ is the least number of iterations after which $G$ is False **AND** $I(n)$ is True, then the algorithm variables satisfy the **post-condition**.

---

## 6. Proof of the Loop Invariant Theorem

The theorem is proved by combining **Mathematical Induction** and **Logic ($p \implies q$)** in 3 steps:

1. **Properties 1 & 2 $\xrightarrow{\text{Induction}}$ $I(n)$ is always True:**
   * Property 1 establishes the **Base Case** ($I(0)$ is True).
   * Property 2 establishes the **Inductive Step** ($I(k) \implies I(k+1)$).
   * Therefore, by Mathematical Induction, for all integers $n \ge 0$, if the loop iterates $n$ times, **$I(n)$ is True**.

2. **Property 3 $\longrightarrow$ The loop stops at some finite $n$:**
   * Property 3 guarantees that after a finite number of iterations (say $n$, the least such number), the guard **$G$ becomes False** and the loop terminates.
   * By Step 1, at this exact stopping point, **$I(n)$ is True**.

3. **Property 4 $\xrightarrow{\text{Logic } (p \implies q)}$ Post-condition holds:**
   * Property 4 is an implication $p \implies q$, where:
     * $p$ = *"$G$ is False (at the least iteration $n$) AND $I(n)$ is True."*
     * $q$ = *"The algorithm variables satisfy the **post-condition**."*
   * From Steps 1 and 2, **$p$ is True**. Since $p \implies q$ is True and $p$ is True, **$q$ must be True**.

Hence, the post-condition holds upon termination, which proves the loop is **correct**. $\blacksquare$

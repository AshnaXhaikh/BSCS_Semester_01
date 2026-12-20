# MTH202 Lecture 20: Series, Summation, and Progressions

Discrete mathematics relies heavily on summing discrete sequences of numbers. In computer science and algorithm analysis, calculating loop execution counts, array processing costs, and recurrence relations requires a rigorous understanding of **series**, **summation notation**, and **progressions**. 

This comprehensive study guide covers the formal definitions, algebraic derivations, summation properties, and solved exam problems from **Lecture 20** of MTH202 (Discrete Mathematics) at Virtual University.

---

## 1. Fundamental Distinction: Sequences vs. Series

In everyday language, the terms "sequence" and "series" are often used interchangeably. In discrete mathematics, however, they represent distinct mathematical entities.

* **Sequence:** An ordered list of elements defined by a domain of integers:
  $$a_1, a_2, a_3, \dots, a_n, \dots$$
* **Series:** The expression representing the **sum** of the terms of a sequence:
  $$a_1 + a_2 + a_3 + \dots + a_n + \dots$$

### Structural Comparison Table

The structural differences between sequences and series are summarized in the following table:

| Dimension | Sequence | Series |
| :--- | :--- | :--- |
| **Mathematical Nature** | An ordered mapping/function from integers to values | An algebraic sum of sequence terms |
| **Notation** | $(a_n)_{n=1}^\infty$ or $\{a_1, a_2, \dots, a_n\}$ | $\sum_{k=1}^n a_k$ or $a_1 + a_2 + \dots + a_n$ |
| **Result Type** | A list/set of distinct values | A single numerical scalar value (for finite or convergent series) |
| **Example** | $2, 4, 6, 8, 10$ | $2 + 4 + 6 + 8 + 10 = 30$ |

> 🎯 **VU Exam Tip:** An exam question asking for a *sequence* expects a comma-separated list of terms. An exam question asking for a *series* expects an addition expression or its evaluated numeric sum.

---

## 2. Capital Sigma ($\sum$) Summation Notation

To express long or infinite sums concisely without writing out many terms, we use the capital Greek letter **Sigma ($\sum$)**.

### 2.1 Formal Definition of Sigma Notation

The condensed summation expression:
$$\sum_{k=m}^n a_k$$

represents the expanded sum:
$$a_m + a_{m+1} + a_{m+2} + \dots + a_n$$

where:
* **$k$** is the **index of summation** (a dummy variable).
* **$m$** is the **lower limit** (starting boundary integer).
* **$n$** is the **upper limit** (ending boundary integer), where $m \le n$.
* **$a_k$** is the **general formula** for the $k$-th term.

### 2.2 Dummy Variables in Summation

The index symbol used in summation notation is a **dummy variable**. Replacing the symbol $k$ with $i$ or $j$ does not alter the mathematical value of the sum:

$$\sum_{k=1}^3 k^2 = \sum_{i=1}^3 i^2 = \sum_{j=1}^3 j^2 = 1^2 + 2^2 + 3^2 = 1 + 4 + 9 = 14$$

---

### 2.3 Solved Lecture Examples: Evaluating Summations

#### **Example 2.1: Evaluation from Array Values**
Given array values $a_0 = 2, a_1 = 3, a_2 = -2, a_3 = 1, a_4 = 0$, evaluate:
1. $\sum_{i=0}^4 a_i$
2. $\sum_{j=0}^2 a_{2j}$
3. $\sum_{k=1}^1 a_k$

**Step-by-step Solution:**
1. **Part 1:** $\sum_{i=0}^4 a_i = a_0 + a_1 + a_2 + a_3 + a_4 = 2 + 3 + (-2) + 1 + 0 = \mathbf{4}$.
2. **Part 2:** Substitute $j = 0, 1, 2$:
   $$\sum_{j=0}^2 a_{2j} = a_{2(0)} + a_{2(1)} + a_{2(2)} = a_0 + a_2 + a_4 = 2 + (-2) + 0 = \mathbf{0}$$
3. **Part 3:** Lower and upper limits are identical ($k = 1$ to $1$):
   $$\sum_{k=1}^1 a_k = a_1 = \mathbf{3}$$

---

#### **Example 2.2: Evaluation with a Negative Lower Limit**
Evaluate the summation:
$$\sum_{k=-1}^1 (k^3 + 2)$$

**Step-by-step Solution:**
1. Identify index range: $k = -1, 0, 1$.
2. Substitute $k = -1$: $((-1)^3 + 2) = (-1 + 2) = 1$.
3. Substitute $k = 0$: $(0^3 + 2) = (0 + 2) = 2$.
4. Substitute $k = 1$: $(1^3 + 2) = (1 + 2) = 3$.
5. Sum the terms:
   $$\sum_{k=-1}^1 (k^3 + 2) = 1 + 2 + 3 = \mathbf{6}$$

---

#### **Example 2.3: Expressing an Expanded Sum in Sigma Notation**
Express the following sum using capital Sigma notation:
$$\frac{1}{n} + \frac{2}{n+1} + \frac{3}{n+2} + \dots + \frac{n+1}{2n}$$

**Step-by-step Solution:**
1. **Analyze the Numerators:** The numerators form an arithmetic sequence $1, 2, 3, \dots, n+1$. The $k$-th numerator is simply $k$, starting at $k = 1$ and ending at $k = n+1$.
2. **Analyze the Denominators:** 
   * Term 1: $n = n + 0 = n + (1 - 1)$
   * Term 2: $n + 1 = n + (2 - 1)$
   * Term 3: $n + 2 = n + (3 - 1)$
   * Term $k$: $n + (k - 1) = n - 1 + k$
   * Last Term: $2n = n - 1 + (n + 1)$
3. **Formulate General Term:** 
   $$a_k = \frac{k}{n - 1 + k}$$
4. **Write Sigma Expression:**
   $$\sum_{k=1}^{n+1} \frac{k}{n - 1 + k}$$

---

## 3. Index Transformations and Summation Algebra

### 3.1 Index Transformations (Change of Variables)

Just as in calculus integration, we can change the index of summation to simplify the general term or adjust boundary limits.

#### **Transformation Case A: Simplifying the Sum Expression**
If we let $j = k - 1$ (or $k = j + 1$):
* When $k = 1$, $j = 1 - 1 = 0$.
* When $k = n + 1$, $j = (n + 1) - 1 = n$.

Substituting $k = j + 1$ into our general term from Example 2.3 transforms the expression into a cleaner form:

$$\sum_{k=1}^{n+1} \frac{k}{n - 1 + k} = \sum_{j=0}^n \frac{j + 1}{n - 1 + (j + 1)} = \sum_{j=0}^n \frac{j + 1}{n + j}$$

Since $j$ is a dummy variable, we can write it back as $k$:
$$\sum_{k=0}^n \frac{k + 1}{n + k}$$

#### **Transformation Case B: Substituting Variables**
To transform $\sum_{i=1}^{n-1} \frac{i}{(n-i)^2}$ using $j = i - 1$ (so $i = j + 1$):
* Lower limit: $i = 1 \implies j = 0$.
* Upper limit: $i = n - 1 \implies j = n - 2$.
* Substituted expression:
  $$\sum_{j=0}^{n-2} \frac{j+1}{(n - (j+1))^2} = \sum_{j=0}^{n-2} \frac{j+1}{(n - 1 - j)^2}$$

---

### 3.2 Fundamental Algebraic Laws of Summation

For any real constants $c$ and sequences $a_k, b_k$:

1. **Linear Addition Property:**
   $$\sum_{k=m}^n (a_k + b_k) = \sum_{k=m}^n a_k + \sum_{k=m}^n b_k$$

2. **Linear Subtraction Property:**
   $$\sum_{k=m}^n (a_k - b_k) = \sum_{k=m}^n a_k - \sum_{k=m}^n b_k$$

3. **Constant Factor Multiplication Rule:**
   $$\sum_{k=m}^n c \cdot a_k = c \sum_{k=m}^n a_k$$

4. **Sum of a Constant Rule:**
   $$\sum_{k=1}^n c = \underbrace{c + c + \dots + c}_{n \text{ times}} = n \cdot c$$
   *(If lower limit is $m$, total terms $N = n - m + 1$, so sum is $(n - m + 1)c$)*.

5. **Index Shift Property:**
   $$\sum_{k=a}^b a_k = \sum_{k=a+c}^{b+c} a_{k-c}$$

---

## 4. Arithmetic Series & Summation Formulas

An **Arithmetic Series** is the sum of the terms of an arithmetic progression (AP), where each consecutive term increases or decreases by a constant common difference $d$.

### 4.1 Derivation of the Dual Arithmetic Series Formulas

Let an arithmetic series have first term $a$, common difference $d$, and $n$ total terms. The series is:
$$S_n = a + (a + d) + (a + 2d) + \dots + (a_n - d) + a_n$$

#### **Method 1: Gauss Reversal Technique (Proof for $S_n = \frac{n}{2}(a + a_n)$)**

Write the sum $S_n$ in standard order and in reverse order ($a_n = l$):

$$\begin{aligned}
S_n &= a &+ (a + d) &+ \dots &+ (l - d) &+ l \\
S_n &= l &+ (l - d) &+ \dots &+ (a + d) &+ a
\end{aligned}$$

Adding these two equations column by column:
$$2S_n = (a + l) + (a + l) + \dots + (a + l) + (a + l)$$

Since there are $n$ terms in total:
$$2S_n = n(a + l) \implies S_n = \frac{n}{2}(a + l) = \frac{n}{2}(a + a_n)$$

#### **Method 2: Substituting General Term $a_n = a + (n - 1)d$**

Substituting $a_n = a + (n - 1)d$ into the first formula yields:

$$S_n = \frac{n}{2}\big(a + [a + (n - 1)d]\big) \implies S_n = \frac{n}{2}\big[2a + (n - 1)d\big]$$

---

### 4.2 Sum of the First $n$ Natural Numbers

Applying the arithmetic series formula to $1 + 2 + 3 + \dots + n$ (where $a = 1, d = 1, l = n$):

$$\sum_{k=1}^n k = \frac{n}{2}(1 + n) = \frac{n(n + 1)}{2}$$

> 🎯 **VU Exam Formula Highlight:**
> $$\sum_{k=1}^n k = \frac{n(n + 1)}{2}$$

---

### 4.3 Advanced Solved Exam Problem: Segmented / Grouped Series

**Problem:** Calculate the sum of the series:
$$11 + 13 + 17 + 19 + 21 + 23 + 27 + 29 + \dots + 91 + 93 + 97 + 99$$

**Analysis:**
Notice that this is not a simple arithmetic series because the differences fluctuate ($+2, +4, +2, +4$). However, grouping terms into blocks of 4 reveals an underlying pattern:

1. **Group Block 1:** $(11 + 13 + 17 + 19) = 60$
2. **Group Block 2:** $(21 + 23 + 27 + 29) = 100$
3. **Group Block 3:** $(31 + 33 + 37 + 39) = 140$
4. **Group Block $N$:** $(91 + 93 + 97 + 99) = 380$

This forms a new, single Arithmetic Series of grouped sums:
$$60 + 100 + 140 + \dots + 380$$

* First term $A = 60$
* Common difference $D = 100 - 60 = 40$
* Last term $L = 380$

**Finding Number of Group Terms $N$:**
$$a_N = A + (N - 1)D \implies 380 = 60 + (N - 1)40$$
$$320 = (N - 1)40 \implies N - 1 = 8 \implies N = 9 \text{ groups}$$

**Calculating Total Sum:**
$$S_9 = \frac{N}{2}(A + L) = \frac{9}{2}(60 + 380) = \frac{9}{2}(440) = 9 \times 220 = \mathbf{1980}$$

---

## 5. Geometric Series & Infinite Convergence

A **Geometric Series** is the sum of the terms of a geometric sequence, where each term is multiplied by a constant common ratio $r$.

### 5.1 Derivation of Finite Geometric Series Formula

Let $S_n = a + ar + ar^2 + \dots + ar^{n-1}$.

Multiply $S_n$ by $r$:
$$r \cdot S_n = ar + ar^2 + ar^3 + \dots + ar^n$$

Subtract $r \cdot S_n$ from $S_n$:
$$S_n - r \cdot S_n = (a + ar + \dots + ar^{n-1}) - (ar + ar^2 + \dots + ar^n)$$

All intermediate terms cancel out, leaving:
$$S_n(1 - r) = a - ar^n = a(1 - r^n)$$

For $r \neq 1$:
$$S_n = \frac{a(1 - r^n)}{1 - r} \quad \text{or} \quad S_n = \frac{a(r^n - 1)}{r - 1}$$

---

### 5.2 Infinite Geometric Series and Convergence Criteria

For an infinite geometric series:
$$S_\infty = a + ar + ar^2 + \dots = \sum_{k=0}^\infty ar^k$$

Taking the limit as $n \to \infty$ of the finite sum $S_n = \frac{a(1 - r^n)}{1 - r}$:

* **Case 1: $|r| < 1$ (Convergent Series)**
  As $n \to \infty$, $r^n \to 0$. The sum converges to a finite value:
  $$S_\infty = \frac{a(1 - 0)}{1 - r} \implies \mathbf{S_\infty = \frac{a}{1 - r}}$$

* **Case 2: $|r| \ge 1$ (Divergent Series)**
  As $n \to \infty$, $r^n \to \pm\infty$. The sum diverges, so no finite sum exists ($S_\infty = \infty$).

---

### 5.3 Solved Exam Application: Converting Recurring Decimals to Common Fractions

**Problem:** Convert the recurring decimal $0.\overline{81} = 0.818181\dots$ into an exact common fraction.

**Step-by-step Solution:**
1. **Break down decimal into infinite series:**
   $$0.818181\dots = 0.81 + 0.0081 + 0.000081 + \dots$$
2. **Identify Geometric Series parameters:**
   * First term $a = 0.81 = \frac{81}{100}$
   * Common ratio $r = \frac{0.0081}{0.81} = 0.01 = \frac{1}{100}$
3. **Verify Convergence Condition:**
   $$|r| = |0.01| = 0.01 < 1 \quad \text{(Convergent!)}$$
4. **Apply Infinite Series Formula $S_\infty = \frac{a}{1 - r}$:**
   $$S_\infty = \frac{0.81}{1 - 0.01} = \frac{0.81}{0.99} = \frac{81}{99}$$
5. **Simplify Fraction:**
   $$\frac{81 \div 9}{99 \div 9} = \mathbf{\frac{9}{11}}$$

---

## 6. High-Yield VU Exam Summary & Formulas Checklist

### Essential Formulas Summary Table

The essential formulas from Lecture 20 are summarized below for quick review:

| Concept / Progression | Formula | Conditions / Notes |
| :--- | :--- | :--- |
| **Sum of First $n$ Natural Numbers** | $S_n = \frac{n(n + 1)}{2}$ | $a = 1, d = 1$ |
| **Arithmetic Series (First & Last Term)** | $S_n = \frac{n}{2}(a + l)$ | $l = a_n = \text{last term}$ |
| **Arithmetic Series (First Term & Difference)** | $S_n = \frac{n}{2}\big[2a + (n - 1)d\big]$ | $a = \text{first term}, d = \text{difference}$ |
| **Finite Geometric Series** | $S_n = \frac{a(1 - r^n)}{1 - r}$ | $r \neq 1$ |
| **Infinite Geometric Series** | $S_\infty = \frac{a}{1 - r}$ | **Requires $|r| < 1$** (Divergent if $|r| \ge 1$) |
| **Constant Sum Rule** | $\sum_{k=1}^n c = n \cdot c$ | Constant repeated $n$ times |

---

### Quick Self-Check Review Questions

1. What is the key distinction between a sequence and a series?
2. Derive the sum formula for the first $n$ natural numbers using the arithmetic series formula.
3. Under what exact mathematical condition does an infinite geometric series converge to a finite sum?
4. Express $0.\overline{36} = 0.363636\dots$ as an infinite geometric series and find its fractional form.

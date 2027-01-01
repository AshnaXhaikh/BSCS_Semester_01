# Factorials, $k$-Samples & $k$-Permutations (Lecture 30)

This lecture builds directly on the Sum Rule and Product Rule from Lecture 29. It reintroduces **Factorial Notation**, classifies all counting problems into **4 core methods**, and covers the two methods where **order matters**: **$k$-Samples** and **$k$-Permutations**.

---

## High-Weightage Exam Focus Areas

1. **Factorial Simplification & Rewriting:** Remember $0! = 1$, negative factorials (like $(-2)!$) are **undefined**, and always cancel the largest matching factorial in numerator/denominator.
2. **The 4 Counting Methods Master Table:** Always ask two questions first: *Does order matter?* and *Is repetition allowed?*
3. **$k$-Sample Formula:** $n^k$ (Order matters, Repetition allowed).
4. **$k$-Permutation Formula:** $P(n, k) = \dfrac{n!}{(n - k)!}$ (Order matters, Repetition NOT allowed) — plus the shortcut of multiplying **$k$ descending terms** starting from $n$.
5. **"Must Sit Together" / Block Problems:** Arrange inside each group, then multiply by the factorial of the number of groups.

---

## 1. Factorial Notation ($n!$)

For any positive integer $n$, its factorial is the product of all integers from $1$ to $n$:

$$n! = n \cdot (n-1) \cdot (n-2) \cdots 3 \cdot 2 \cdot 1$$

* **By definition:** $0! = 1$
* **Recursive definition:** $0! = 1$, and $n! = n \cdot (n-1)!$ for $n \ge 1$.
* **Exam Trap:** Factorials are **not defined** for negative integers (e.g., $(-2)!$ is undefined).

### Simplification Examples

* $\dfrac{7!}{5!} = \dfrac{7 \cdot 6 \cdot 5!}{5!} = 7 \cdot 6 = \mathbf{42}$
* $\dfrac{(n+1)!}{n!} = \dfrac{(n+1) \cdot n!}{n!} = \mathbf{n+1}$
* $\dfrac{(n-1)!}{(n+1)!} = \dfrac{(n-1)!}{(n+1) \cdot n \cdot (n-1)!} = \dfrac{1}{n(n+1)} = \mathbf{\dfrac{1}{n^2 + n}}$

### Rewriting Expanded Products as Factorials

* $25 \cdot 24 \cdot 23 \cdot 22 = \dfrac{25!}{21!}$ *(multiply and divide by $21!$)*
* $n(n-1)(n-2)\cdots(n-r+1) = \dfrac{n!}{(n-r)!}$
* $\dfrac{n(n-1)(n-2)\cdots(n-r+1)}{1 \cdot 2 \cdot 3 \cdots r} = \dfrac{n!}{r!(n-r)!}$

---

## 2. The 4 Counting Methods (Master Table)

When choosing $k$ elements from a set of $n$ distinct elements, your formula depends on **Order** and **Repetition**:

| | **Order Matters** *(Lecture 30)* | **Order Does NOT Matter** *(Lecture 31)* |
| :--- | :--- | :--- |
| **Repetition Allowed** | **$k$-Sample** ($n^k$) | **$k$-Selection** |
| **Repetition NOT Allowed** | **$k$-Permutation** ($P(n, k)$) | **$k$-Combination** |

---

## 3. $k$-Samples (Order Matters, Repetition Allowed)

A **$k$-sample** of a set of $n$ elements is an ordered choice of $k$ elements where elements **can be repeated**.

* **Formula:**
  $$\text{Number of } k\text{-samples} = n^k$$
* **Note:** Because repetition is allowed, $k$ **can be larger than $n$** (e.g., tossing a 2-sided coin 3 times).

### Worked Examples ($k$-Samples)

1. **Tossing a fair coin 3 times:** $n = 2$ (H, T), $k = 3 \implies 2^3 = \mathbf{8}$ outcomes:
   `HHH, HHT, HTH, THH, HTT, THT, TTH, TTT`

2. **3-digit numbers from `{2, 3, 4, 5, 7, 9}` ($n = 6$, repetition allowed):**
   * **All possible:** $6^3 = \mathbf{216}$
   * **Less than 400:** Hundreds digit must be `2` or `3` (2 choices); tens and units free $\implies 2 \times 6 \times 6 = \mathbf{72}$
   * **Even:** Units digit must be `2` or `4` (2 choices) $\implies 6 \times 6 \times 2 = \mathbf{72}$
   * **Odd:** Units digit must be `3, 5, 7, or 9` (4 choices) $\implies 6 \times 6 \times 4 = \mathbf{144}$
   * **Divisible by 5:** Units digit must be `5` (1 choice, since `0` is not in the set) $\implies 6 \times 6 \times 1 = \mathbf{36}$

3. **10 colored light bulbs (ordered sample of size 3 with replacement):**
   $$10^3 = \mathbf{1,000}$$

4. **10-question MCQ test (4 options: A, B, C, D):**
   * **Every question must be answered:** $4^{10}$
   * **Can leave answers blank** *(5 choices: A, B, C, D, blank)*: $5^{10}$

---

## 4. $k$-Permutations (Order Matters, Repetition NOT Allowed)

A **$k$-permutation** of a set of $n$ elements is an ordered selection of $k$ elements where repetition is **not allowed**.

* **Notation:** $P(n, k)$ or ${}^nP_k$
* **Formula:**
  $$P(n, k) = \frac{n!}{(n - k)!} = \underbrace{n \cdot (n-1) \cdot (n-2) \cdots (n - k + 1)}_{k \text{ descending terms}}$$
* **Constraint:** $k \le n$. If $k > n$, $P(n, k)$ is **not defined**.
* **Special Case:** When $k = n$, $P(n, n) = n!$ (permutation of all $n$ objects).

### Quick Evaluations & Shortcut

* $P(8, 3) = \dfrac{8!}{5!} = 8 \times 7 \times 6 = \mathbf{336}$ *(Shortcut: start at 8, multiply 3 descending terms)*
* $P(8, 8) = \dfrac{8!}{0!} = 8! = \mathbf{40,320}$
* $P(8, 1) = \dfrac{8!}{7!} = \mathbf{8}$
* $P(6, 8)$: **Not defined** ($k > n$)
* $P(4, 2)$ of `{w, x, y, z}`: $4 \times 3 = \mathbf{12}$

### Algebraic Equations & Proofs

1. **Find $n$ if $P(n, 2) = 72$:**
   $$n(n-1) = 72 \implies n^2 - n - 72 = 0 \implies n = 9 \text{ or } -8$$
   Discard negative value $\implies \mathbf{n = 9}$.

2. **Find $n$ if $P(n, 4) = 42 \cdot P(n, 2)$:**
   $$n(n-1)(n-2)(n-3) = 42 \cdot n(n-1) \implies (n-2)(n-3) = 42$$
   Solving gives $n = 9$ or $-4 \implies \mathbf{n = 9}$.

3. **Prove $P(n+1, 3) - P(n, 3) = 3 \cdot P(n, 2)$ for all integers $n \ge 3$:**
   $$\begin{aligned}
   \text{LHS} &= (n+1)n(n-1) - n(n-1)(n-2) \\
   &= n(n-1)\big[(n+1) - (n-2)\big] \\
   &= 3n(n-1) \\
   &= 3 \cdot P(n, 2) = \text{RHS} \quad \blacksquare
   \end{aligned}$$

### Word & Arrangement Problems

1. **5 letters from `ALGORITHM`** *(9 distinct letters)*:
   * **Any 5 letters in a row:** $P(9, 5)$
   * **First two letters must be `TH`:** Fix `TH` (1 way), arrange 3 more from remaining 7 letters $\implies 1 \times P(7, 3)$

2. **7 people in a row of 7 chairs:**
   $$P(7, 7) = 7!$$

3. **3 boys and 2 girls; boys sit together and girls sit together:**
   * Boys on left, girls on right: $3! \times 2!$
   * Girls on left, boys on right: $2! \times 3!$
   * **Total:** $(3! \times 2!) + (2! \times 3!) = 2 \times 3! \times 2! = \mathbf{24}$

4. **5 large, 4 medium, and 3 small books; same size always together:**
   * Arrange inside each size group: $5! \times 4! \times 3!$
   * Arrange the **3 size groups** themselves: $3!$
   * **Total:** $5! \times 4! \times 3! \times 3!$

---

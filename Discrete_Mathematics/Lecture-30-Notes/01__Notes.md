# MTH202 Lecture 30 — Factorials, $k$-Samples & $k$-Permutations

This lecture builds directly on the Sum Rule and Product Rule from Lecture 29. It reviews **Factorial Notation**, organizes counting problems into **4 core methods**, and covers the two methods where **order/position matters**: **$k$-Samples** and **$k$-Permutations**.

> [!IMPORTANT]
> **Core Rule:** Before picking a formula, always ask two questions: **Does order/position matter?** and **Is repetition allowed?**

---

## High-Weightage Exam Focus Areas

1. **Factorial Simplification & Rewriting:** $0! = 1$, negative factorials are undefined, and always cancel the largest matching factorial first.
2. **The 4 Counting Methods Master Table:** Match the problem's order and repetition rules to the right cell.
3. **$k$-Sample Formula:** $n^k$ (order/position matters, repetition allowed).
4. **$k$-Permutation Formula:** $P(n, k) = \dfrac{n!}{(n - k)!}$ (order/position matters, repetition NOT allowed) — or multiply $k$ descending factors starting from $n$.
5. **"Must Sit Together" / Block Problems:** Arrange inside each block, then multiply by the factorial of the number of blocks (and sum if multiple disjoint layouts exist).

---

## 1. Factorial Notation ($n!$)

For a positive integer $n$, its factorial is the product of all integers from $1$ to $n$:

$$n! = n \cdot (n - 1) \cdot (n - 2) \cdots 3 \cdot 2 \cdot 1$$

- **By convention:** $0! = 1$ (empty product).
- **Recursive definition:** $0! = 1$, and $n! = n \cdot (n - 1)!$ for $n \ge 1$.

> [!CAUTION]
> **Domain Trap:** Factorials are **not defined** for negative integers (e.g., $(-2)!$ is undefined). Also, in $P(n, k)$ or $\dfrac{n!}{(n-r)!}$, you need $n \ge k \ge 0$ (or $n \ge r \ge 0$) so the denominator stays non-negative.

### Simplification Examples

- $\dfrac{7!}{5!} = \dfrac{7 \cdot 6 \cdot 5!}{5!} = 7 \cdot 6 = 42$
- $\dfrac{(n+1)!}{n!} = \dfrac{(n+1) \cdot n!}{n!} = n + 1$
- $\dfrac{(n-1)!}{(n+1)!} = \dfrac{(n-1)!}{(n+1) \cdot n \cdot (n-1)!} = \dfrac{1}{n(n+1)} = \dfrac{1}{n^2 + n}$

### Rewriting Expanded Products as Factorials

> [!NOTE]
> **Clarification:** When converting a descending product into a factorial ratio, count **how many factors are missing** from the bottom—not just the last factor.

- $25 \cdot 24 \cdot 23 \cdot 22 = \dfrac{25!}{20!}$ *(4 factors, so $25 - 4 = 20$ is left in the denominator; your earlier note had $21!$ as a typo.)*
- $n(n-1)(n-2)\cdots(n-r+1) = \dfrac{n!}{(n-r)!}$ *(for $0 \le r \le n$)*
- $\dfrac{n(n-1)(n-2)\cdots(n-r+1)}{1 \cdot 2 \cdot 3 \cdots r} = \dfrac{n!}{r!(n-r)!}$

---

## 2. The 4 Counting Methods (Master Table)

When choosing $k$ items from a set of $n$ distinct elements:

| | **Order / Position Matters** (Lecture 30) | **Order Does NOT Matter** (Lecture 31) |
| :--- | :--- | :--- |
| **Repetition Allowed** | **$k$-Sample** ($n^k$) | **$k$-Selection** |
| **Repetition NOT Allowed** | **$k$-Permutation** ($P(n, k)$) | **$k$-Combination** |

---

## 3. $k$-Samples (Order/Position Matters, Repetition Allowed)

A **$k$-sample** from an $n$-element set is an ordered tuple of $k$ elements where repeats are allowed.

> [!NOTE]
> **Formula:**
>
> $$\text{Number of } k\text{-samples} = n^k$$
>
> Because repetition is allowed, $k$ **can be larger than $n$** (e.g., tossing a 2-sided coin 3 times). "Order matters" here specifically means **slot/sequence matters** (so `HHT` $\neq$ `HTH`).

### Worked Examples ($k$-Samples)

1. **Coin Tosses (3 times):** $n = 2$ (`H`, `T`), $k = 3 \to 2^3 = 8$ outcomes: `HHH`, `HHT`, `HTH`, `THH`, `HTT`, `THT`, `TTH`, `TTT`.
2. **3-Digit Numbers from `{2, 3, 4, 5, 7, 9}` ($n = 6$, repetition allowed):**
   - **All possible:** $6^3 = 216$
   - **Less than 400:** Hundreds digit is `2` or `3` (2 choices); tens and units free $\to 2 \times 6 \times 6 = 72$
   - **Even:** Units digit is `2` or `4` (2 choices) $\to 6 \times 6 \times 2 = 72$
   - **Odd:** Units digit is `3, 5, 7, 9` (4 choices) $\to 6 \times 6 \times 4 = 144$
   - **Divisible by 5:** Units digit must be `5` (1 choice, since `0` is absent) $\to 6 \times 6 \times 1 = 36$
3. **Colored Light Bulbs (ordered sample of size 3 from 10 with replacement):** $10^3 = 1{,}000$.
4. **10-Question MCQ Test (4 options: A, B, C, D):**
   - **Every question answered:** $4^{10}$
   - **Blanks allowed (5 choices including blank):** $5^{10}$

---

## 4. $k$-Permutations (Order/Position Matters, Repetition NOT Allowed)

A **$k$-permutation** of $n$ distinct elements is an ordered arrangement of $k$ distinct elements.

> [!NOTE]
> **Formula & Notation:**
>
> $$P(n, k) = {}^nP_k = \frac{n!}{(n - k)!} = \underbrace{n \cdot (n - 1) \cdot (n - 2) \cdots (n - k + 1)}_{k \text{ descending factors}}$$

> [!WARNING]
> **Constraints:** Requires $0 \le k \le n$. If $k > n$, $P(n, k)$ is undefined. Special case: $P(n, n) = n!$.

### Quick Evaluations & Shortcut

- $P(8, 3) = \dfrac{8!}{5!} = 8 \times 7 \times 6 = 336$ *(multiply 3 descending factors from 8)*
- $P(8, 8) = \dfrac{8!}{0!} = 8! = 40{,}320$
- $P(8, 1) = \dfrac{8!}{7!} = 8$
- $P(6, 8)$: Undefined ($k > n$)
- $P(4, 2)$ of `{w, x, y, z}`: $4 \times 3 = 12$

### Algebraic Equations & Proofs

1. **Find $n$ if $P(n, 2) = 72$:**

   $$n(n - 1) = 72 \implies n^2 - n - 72 = 0 \implies (n - 9)(n + 8) = 0$$

   Since $n \ge 2$, discard $-8 \to n = 9$.

2. **Find $n$ if $P(n, 4) = 42 \cdot P(n, 2)$:**

   $$n(n-1)(n-2)(n-3) = 42 \cdot n(n-1) \implies (n-2)(n-3) = 42$$

   Solving gives $n = 9$ (discarding $n = -4$ since $n \ge 4$).

3. **Prove $P(n+1, 3) - P(n, 3) = 3 \cdot P(n, 2)$ for integers $n \ge 3$:**

   $$\begin{aligned}
   \text{LHS} &= (n+1)n(n-1) - n(n-1)(n-2) \\
   &= n(n-1)\big[(n+1) - (n-2)\big] \\
   &= 3n(n-1) = 3 \cdot P(n, 2) = \text{RHS} \quad \blacksquare
   \end{aligned}$$

### Word & Arrangement Problems

1. **5-Letter Arrangements from `ALGORITHM` (9 distinct letters):**
   - **Any 5 in a row:** $P(9, 5)$
   - **Fixed-prefix note:** `ALGORITHM` does not contain `T` or `H`, so a "starts with `TH`" variant only applies to an alphabet/word that actually includes both letters (e.g., if `T` and `H` are in the pool, fix them in slots 1–2 and arrange the remaining $k - 2$ slots from the remaining letters).
2. **7 People in a Row of 7 Chairs:** $P(7, 7) = 7!$.
3. **3 Boys & 2 Girls (each gender seated as one block):**
   - Boys-then-girls: $3! \times 2!$
   - Girls-then-boys: $2! \times 3!$
   - **Total:** $(3! \times 2!) + (2! \times 3!) = 2 \cdot 3! \cdot 2! = 24$.

> [!TIP]
> **Block Trick:** When $m$ groups must stay together and the groups themselves can also be reordered in any sequence, multiply the internal permutations of every group by $m!$ (e.g., 5 large, 4 medium, 3 small books with same sizes together $\to 5! \cdot 4! \cdot 3! \cdot 3!$).

---

- **Next Lecture (Lecture 31):** Order does NOT matter — **$k$-Combinations** and **$k$-Selections**.

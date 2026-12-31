# MTH202 Lecture 23 — Mathematical Induction & Generalized Set Identities

## 1. Mathematical Induction

Mathematical induction is a method used to prove that a statement is true for every integer $n$ from a starting value onward.

### Domino Analogy
Imagine a row of dominoes:
- **Base step:** Push the first domino.
- **Inductive step:** Prove that whenever one domino falls, the next domino also falls.
- **Conclusion:** All dominoes will fall.

Mathematical induction works in the same way.

### Principle of Mathematical Induction (PMI)
Suppose we want to prove a statement $P(n)$ for every integer $n \geq n_0$. We must prove:
1. **Basis step:** $P(n_0)$ is true.
2. **Inductive step:** If $P(k)$ is true, then $P(k+1)$ is also true.

Therefore, $P(n)$ is true for every integer $n \geq n_0$.

In symbols:

$$
[P(n_0) \land \forall k \geq n_0 (P(k) \Rightarrow P(k+1))] \Rightarrow \forall n \geq n_0 P(n)
$$

---

## 2. Four Steps of an Induction Proof

Use this structure whenever solving an induction question:

- **Step 1: State the proposition** — Write the statement $P(n)$ that you want to prove.
- **Step 2: Basis Step** — Put the starting value of $n$ into the statement and verify that both sides are equal.
- **Step 3: Inductive Hypothesis** — Assume the statement is true for $n = k$. This assumption is called the **Inductive Hypothesis (IH)**.
- **Step 4: Inductive Step** — Using the assumption $P(k)$, prove that $P(k+1)$ is true.

> **Remember:**
> - $P(k)$ = what we assume is true.
> - $P(k+1)$ = what we must prove.
> - $\text{LHS}$ = Left-Hand Side.
> - $\text{RHS}$ = Right-Hand Side.

---

## 3. Example 1: Sum of First $n$ Positive Integers

**Prove:**

$$
1 + 2 + 3 + \cdots + n = \frac{n(n+1)}{2}
$$

- **Step 1: Proposition**

  $$
  P(n): 1 + 2 + \cdots + n = \frac{n(n+1)}{2}
  $$

- **Step 2: Basis Step**  
  Put $n = 1$:
  - **LHS:**
    $$1$$
  - **RHS:**
    $$\frac{1(1+1)}{2} = \frac{2}{2} = 1$$

  Both sides are equal. Therefore, the basis step is true.

- **Step 3: Inductive Hypothesis**  
  Assume the formula is true for $n = k$:

  $$
  1 + 2 + \cdots + k = \frac{k(k+1)}{2}
  $$

- **Step 4: Inductive Step**  
  We need to prove the formula for $n = k+1$:

  $$
  1 + 2 + \cdots + k + (k+1) = \frac{(k+1)(k+2)}{2}
  $$

  Using the inductive hypothesis:

  $$
  = \frac{k(k+1)}{2} + (k+1)
  $$

  Take the common denominator:

  $$
  = \frac{k(k+1) + 2(k+1)}{2}
  $$

  Take $(k+1)$ common:

  $$
  = \frac{(k+1)(k+2)}{2}
  $$

This is exactly what we needed to prove. Therefore, the formula is true for every positive integer $n$.

---

## 4. Example 2: Geometric Series

**Prove:**

$$
1 + 2 + 2^2 + \cdots + 2^n = 2^{n+1} - 1
$$

- **Step 1: Basis Step**  
  The starting value is $n = 0$:
  - **LHS:**
    $$1$$
  - **RHS:**
    $$2^{0+1} - 1 = 2 - 1 = 1$$

  Both sides are equal.

- **Step 2: Inductive Hypothesis**  
  Assume:

  $$
  1 + 2 + 2^2 + \cdots + 2^k = 2^{k+1} - 1
  $$

- **Step 3: Inductive Step**  
  We need to prove:

  $$
  1 + 2 + \cdots + 2^k + 2^{k+1} = 2^{k+2} - 1
  $$

  Using the hypothesis:

  $$
  = (2^{k+1} - 1) + 2^{k+1}
  $$

  Combine like terms:

  $$
  = 2(2^{k+1}) - 1
  $$

  Using exponent rules:

  $$
  = 2^{k+2} - 1
  $$

Hence, the statement is true for every integer $n \geq 0$.

---

## 5. Example 3: Sum of Squares

**Prove:**

$$
1^2 + 2^2 + \cdots + n^2 = \frac{n(n+1)(2n+1)}{6}
$$

- **Step 1: Basis Step**  
  Put $n = 1$:
  - **LHS:**
    $$1^2 = 1$$
  - **RHS:**
    $$\frac{1(2)(3)}{6} = 1$$

  The basis step is true.

- **Step 2: Inductive Hypothesis**  
  Assume:

  $$
  1^2 + 2^2 + \cdots + k^2 = \frac{k(k+1)(2k+1)}{6}
  $$

- **Step 3: Inductive Step**  
  We need to prove:

  $$
  1^2 + \cdots + k^2 + (k+1)^2 = \frac{(k+1)(k+2)(2k+3)}{6}
  $$

  Using the hypothesis:

  $$
  = \frac{k(k+1)(2k+1)}{6} + (k+1)^2
  $$

  Take the common denominator:

  $$
  = \frac{k(k+1)(2k+1) + 6(k+1)^2}{6}
  $$

  Take $(k+1)$ common:

  $$
  = \frac{(k+1)[k(2k+1) + 6(k+1)]}{6}
  $$

  Expand inside the bracket:

  $$
  = \frac{(k+1)(2k^2 + 7k + 6)}{6}
  $$

  Factorize ($2k^2 + 7k + 6 = (k+2)(2k+3)$):

  $$
  = \frac{(k+1)(k+2)(2k+3)}{6}
  $$

This is the required expression. Hence, the statement is true.

---

## 6. Example 4: Sum of $i \times 2^i$

**Prove:**

$$
\sum_{i=1}^{n} i 2^i = (n-1)2^{n+1} + 2
$$

Expanded form:

$$
1(2^1) + 2(2^2) + 3(2^3) + \cdots + n(2^n)
$$

- **Step 1: Basis Step**  
  Put $n = 1$:
  - **LHS:**
    $$1(2^1) = 2$$
  - **RHS:**
    $$(1-1)2^{1+1} + 2 = 0 + 2 = 2$$

  Both sides are equal.

- **Step 2: Inductive Hypothesis**  
  Assume:

  $$
  \sum_{i=1}^{k} i 2^i = (k-1)2^{k+1} + 2
  $$

- **Step 3: Inductive Step**  
  Add the next term:

  $$
  \sum_{i=1}^{k} i 2^i + (k+1)2^{k+1}
  $$

  Using the hypothesis:

  $$
  = (k-1)2^{k+1} + 2 + (k+1)2^{k+1}
  $$

  Combine:

  $$
  = 2k \cdot 2^{k+1} + 2
  $$

  $$
  = k 2^{k+2} + 2
  $$

  The required expression for $n = k+1$ is:

  $$
  ((k+1) - 1)2^{(k+1)+1} + 2 = k 2^{k+2} + 2
  $$

Both expressions match. Hence, the statement is true.

---

## 7. General Recipe for Induction

For any induction question:
1. Identify the starting value $n_0$.
2. Write the proposition $P(n)$.
3. Verify the basis step.
4. Assume $P(k)$ is true.
5. Write the statement for $P(k+1)$.
6. Use the inductive hypothesis.
7. Simplify until you reach the required expression.
8. Write the conclusion.

> **Important:** You cannot skip the basis step. Proving only that $P(k) \Rightarrow P(k+1)$ is not enough. You must first establish that the chain starts.

---

# PART 2 — SETS AND GENERALIZED SET IDENTITIES

## 8. Basic Set Operations

Let $A$ and $B$ be sets.

### A. Intersection
- **Symbol:** $A \cap B$
- **Meaning:** Elements that are present in **BOTH** sets.
- **Example:** If $A = \{1, 2, 3\}$ and $B = \{2, 3, 4\}$, then:
  $$A \cap B = \{2, 3\}$$
- **Memory trick:** `AND` = Intersection

### B. Union
- **Symbol:** $A \cup B$
- **Meaning:** Elements that are present in $A$ **OR** $B$ **OR** both.
- **Example:** Using the same sets:
  $$A \cup B = \{1, 2, 3, 4\}$$
- **Memory trick:** `OR` = Union

### C. Complement
- **Symbol:** $A^c$
- **Meaning:** Everything in the universal set $U$ that is **NOT** in $A$.
- **Example:** If $U = \{1, 2, 3, 4, 5\}$ and $A = \{1, 2, 3\}$, then:
  $$A^c = \{4, 5\}$$

---

## 9. Generalized De Morgan's Law

One important identity is:

$$
\left(\bigcap_{j=1}^{n} A_j\right)^c = \bigcup_{j=1}^{n} A_j^c
$$

In simple words: **The complement of an intersection equals the union of the complements.**

Remember:
- Intersection changes into union.
- Union changes into intersection.
- Complement is applied to each set.

For example, with three sets:

$$
(A_1 \cap A_2 \cap A_3)^c = A_1^c \cup A_2^c \cup A_3^c
$$

> **Memory trick:** De Morgan's Law = Change `AND` to `OR`, or `OR` to `AND`, when taking the complement.

### Proof by Mathematical Induction

We want to prove:

$$
\left(\bigcap_{j=1}^{n} A_j\right)^c = \bigcup_{j=1}^{n} A_j^c
$$

- **Step 1: Basis Step**  
  For $n = 2$, the identity becomes:

  $$
  (A_1 \cap A_2)^c = A_1^c \cup A_2^c
  $$

  This is the ordinary De Morgan's law, which is true.

- **Step 2: Inductive Hypothesis**  
  Assume the identity is true for $n = k$:

  $$
  \left(\bigcap_{j=1}^{k} A_j\right)^c = \bigcup_{j=1}^{k} A_j^c
  $$

- **Step 3: Inductive Step**  
  We need to prove it for $n = k+1$:

  $$
  \left(\bigcap_{j=1}^{k+1} A_j\right)^c = \bigcup_{j=1}^{k+1} A_j^c
  $$

  Let:

  $$
  B = \bigcap_{j=1}^{k} A_j
  $$

  Then:

  $$
  (B \cap A_{k+1})^c
  $$

  Using ordinary De Morgan's law:

  $$
  = B^c \cup A_{k+1}^c
  $$

  Using the inductive hypothesis:

  $$
  = \left(\bigcup_{j=1}^{k} A_j^c\right) \cup A_{k+1}^c
  $$

  Therefore:

  $$
  = \bigcup_{j=1}^{k+1} A_j^c
  $$

This is exactly what we needed to prove. Hence, the generalized De Morgan's law is true.

---

## 10. Sum of First $n$ Odd Numbers

**Prove:**

$$
1 + 3 + 5 + \cdots + (2n-1) = n^2
$$

This means: **The sum of the first $n$ odd numbers is equal to $n^2$.**

### Visual Understanding
Think of arranging dots into squares:
- First odd number: $1$ dot $\rightarrow 1 \times 1$
- First two odd numbers: $1 + 3 = 4$ dots $\rightarrow 2 \times 2$
- First three odd numbers: $1 + 3 + 5 = 9$ dots $\rightarrow 3 \times 3$
- First four odd numbers: $1 + 3 + 5 + 7 = 16$ dots $\rightarrow 4 \times 4$

The pattern is:
- $1 = 1^2$
- $1 + 3 = 2^2$
- $1 + 3 + 5 = 3^2$
- $1 + 3 + 5 + 7 = 4^2$

### Proof by Induction

- **Step 1: Basis Step**  
  Put $n = 1$:
  - **LHS:** $1$
  - **RHS:** $1^2 = 1$

  Both sides are equal.

- **Step 2: Inductive Hypothesis**  
  Assume:

  $$
  1 + 3 + 5 + \cdots + (2k-1) = k^2
  $$

- **Step 3: Inductive Step**  
  We need to prove:

  $$
  1 + 3 + \cdots + (2k-1) + (2(k+1)-1) = (k+1)^2
  $$

  Simplify the new odd number:

  $$
  2(k+1) - 1 = 2k + 1
  $$

  Using the hypothesis:

  $$
  = k^2 + (2k + 1) = k^2 + 2k + 1
  $$

  Factorize:

  $$
  = (k+1)^2
  $$

This is the required expression. Therefore, $1 + 3 + 5 + \cdots + (2n-1) = n^2$ is true for every positive integer $n$.

---

# PART 3 — QUICK REVISION

## 11. Important Formulas

| Concept | Formula |
| :--- | :--- |
| **Sum of first $n$ integers** | $\frac{n(n+1)}{2}$ |
| **Geometric series** | $1 + 2 + \cdots + 2^n = 2^{n+1} - 1$ |
| **Sum of squares** | $\frac{n(n+1)(2n+1)}{6}$ |
| **Sum of first $n$ odd numbers** | $n^2$ |
| **Generalized De Morgan** | $\left(\bigcap A_j\right)^c = \bigcup A_j^c$ |

Another formula covered:

$$
\sum_{i=1}^{n} i 2^i = (n-1)2^{n+1} + 2
$$

---

## 12. Important Terms

| Term | Meaning |
| :--- | :--- |
| **Mathematical Induction** | A method of proving statements for all integers from a starting value |
| **Basis Step** | Checking the first value |
| **Inductive Hypothesis** | Assuming $P(k)$ is true |
| **Inductive Step** | Proving $P(k+1)$ using $P(k)$ |
| **LHS** | Left-Hand Side |
| **RHS** | Right-Hand Side |
| **Intersection** | Elements common to sets |
| **Union** | Elements in either or both sets |
| **Complement** | Elements outside a set but inside the universal set |

---

## 13. Common Mistakes to Avoid

1. Never forget the basis step.
2. Do not assume $P(k+1)$; assume only $P(k)$.
3. Clearly write what you need to prove for $k+1$.
4. When using the inductive hypothesis, replace the matching expression carefully.
5. Do not stop before reaching the required RHS.
6. In De Morgan's law, remember to change intersection to union and union to intersection.

---

## 14. Quick Self-Test

1. What are the two main steps of mathematical induction?
2. What does the inductive hypothesis mean?
3. What is the difference between $P(k)$ and $P(k+1)$?
4. What is the formula for the sum of the first $n$ positive integers?
5. What does intersection mean?
6. What does union mean?
7. What happens to intersection when applying De Morgan's law?
8. What is the sum of the first five odd numbers?
9. Why is the basis step necessary?
10. What is the purpose of the inductive step?

<details>
<summary><b>Click to View Answers</b></summary>

1. Basis step and inductive step.
2. Assuming the statement is true for $n = k$.
3. $P(k)$ is assumed true; $P(k+1)$ must be proved.
4. $\frac{n(n+1)}{2}$.
5. Elements common to both sets.
6. Elements in either or both sets.
7. It changes into union.
8. $1 + 3 + 5 + 7 + 9 = 25 = 5^2$.
9. It establishes the starting point of the induction.
10. To prove that truth at $k$ implies truth at $k+1$.

</details>

---

> **Final Reminder:** Mathematical induction always follows this pattern:  
> **`BASE` $\rightarrow$ `ASSUME` $\rightarrow$ `PROVE NEXT` $\rightarrow$ `CONCLUDE`**

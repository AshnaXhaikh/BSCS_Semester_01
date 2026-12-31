
```markdown
# MTH202 Lecture 22 — Recursive Definitions, Sets, Strings & Operations

Let's learn this entire lecture from the basics using simple language, structured steps, small examples, and exam-style thinking.

> **Core Idea:** **Recursion** = Building something using something already built.

Imagine building a tower with blocks:
- Start with one block.
- Add another block using the existing tower.
- Keep repeating.
- Don't allow blocks that weren't built using these rules.

This same idea is used to define numbers, strings, mathematical operations, and programming algorithms.

---

## Learning Roadmap
1. [What is a Recursive Definition?](#1-what-is-a-recursive-definition)
2. [Three Essential Components of Recursion](#2-three-essential-components-of-recursion)
3. [Recursively Defined Sets of Numbers](#3-recursively-defined-sets-of-numbers)
4. [Set Inclusion: Proving $S \subseteq A$](#4-set-inclusion-proving-s-subseteq-a)
5. [Recursively Defined Strings and $\Sigma^*$](#5-recursively-defined-strings-and-sigma)
6. [Step-by-Step String Derivation](#6-step-by-step-string-derivation)
7. [Recursive Definition of Summation ($\sum$)](#7-recursive-definition-of-summation-sum)
8. [Recursive Definition of Product ($\prod$)](#8-recursive-definition-of-product-prod)
9. [Important Exam Exercises](#9-important-exam-exercises)
10. [MCQs — Check Your Understanding](#10-mcqs--check-your-understanding)
11. [One-Page Revision Sheet](#11-one-page-revision-sheet)
12. [Highest-Priority Exam Takeaways](#12-highest-priority-exam-takeaways)

---

## 1. What is a Recursive Definition?

A **recursive definition** describes something by referring to a simpler version of that same thing.

Consider building this infinite sequence:

$$5,\ 10,\ 15,\ 20,\ 25,\ \ldots$$

Instead of listing every number (which never ends), we give rules:
- Start with $5$.
- Add numbers that can be produced by adding two existing numbers.

```text
Start: 5 (base number)
  ├── 5 + 5   = 10
  ├── 5 + 10  = 15
  ├── 10 + 10 = 20
  └── 10 + 15 = 25
Result: 5, 10, 15, 20, 25, ...

```

> **Remember:** We don't need to list every possible element—we just need rules for generating them.

---

## 2. Three Essential Components of Recursion

Every complete recursive definition of a set needs **THREE** parts:

| Step | Component | Question Answered | Example |
| --- | --- | --- | --- |
| **1** | **Base Clause** | Where do we start? | $5 \in S$ |
| **2** | **Recursion Clause** | How do we make new elements? | If $x, y \in S$, then $x + y \in S$. |
| **3** | **Restriction Clause** | What is NOT allowed? | No other elements belong to $S$. |

### A. Base Clause — The Starting Point

Tells us which element belongs to the set immediately, with no calculation required:

$$5 \in S$$

### B. Recursion Clause — The Building Rule

If two numbers already belong to $S$, their sum also belongs to $S$:

$$x \in S,\ y \in S \implies x + y \in S$$

Examples: $5 + 5 = 10$, $5 + 10 = 15$, $10 + 10 = 20$.

### C. Restriction Clause — The Boundary

Nothing belongs to the set unless it is generated through the base and recursion rules. For example, $7 \notin S$ because the rules only generate multiples of $5$.

> **Memory Trick:** **Base** = Start · **Recursion** = Build · **Restriction** = Control.

---

## 3. Recursively Defined Sets of Numbers

**Goal:** Define $S = \text{Set of positive multiples of } 5$ recursively.

### Step 1: Write the Three Rules

* **Base:** $5 \in S$
* **Recursion:** If $x, y \in S$, then $x + y \in S$
* **Restriction:** No other elements belong to $S$.

### Step 2: Generate Elements

| Calculation | New Element |
| --- | --- |
| Base | $5$ |
| $5 + 5$ | $10$ |
| $5 + 10$ | $15$ |
| $10 + 10$ | $20$ |
| $10 + 15$ | $25$ |
| $15 + 15$ | $30$ |

$$\boxed{S = \{5, 10, 15, 20, 25, 30, \ldots\}}$$

Every number in this set is divisible by $5$.

---

## 4. Set Inclusion: Proving $S \subseteq A$

The notation $S \subseteq A$ means **every element of $S$ is also an element of $A$** (think of $S$ as a smaller box inside a bigger box $A$).

### 4.1 Understand the Two Sets

* Recursively defined set: $S = \{5, 10, 15, 20, 25, \ldots\}$
* Explicitly defined set: $A = \{5n \mid n \in \mathbb{Z}^+\}$

| Symbol | Meaning |
| --- | --- |
| $A$ | The set $A$ |
| $5n$ | $5$ multiplied by $n$ |
| $\mid$ | "Such that" |
| $\mathbb{Z}^+$ | Positive integers ($1, 2, 3, \ldots$) |

So $A = \{5 \times n \mid n = 1, 2, 3, \ldots\} = \{5, 10, 15, 20, 25, \ldots\}$.

### 4.2 Proof Strategy

To prove $\boxed{S \subseteq A}$, verify two things:

1. **Base check:** Does the starting element belong to $A$?
2. **Recursion check:** If existing elements belong to $A$, does the recursion rule produce another element in $A$?

#### Part 1: Verify the Base Element

We know $5 \in S$. Can we write $5$ as $5$ multiplied by a positive integer?


$$5 = 5 \times 1$$


Since $1 \in \mathbb{Z}^+$, $\boxed{5 \in A}$.

#### Part 2: Verify the Recursion Rule

Suppose $x, y \in A$. Since $A$ contains positive multiples of $5$:


$$x = 5p, \quad y = 5q \qquad (p, q \in \mathbb{Z}^+)$$


Add them and factor out $5$:


$$x + y = 5p + 5q = \boxed{5(p + q)}$$


Since $p + q \in \mathbb{Z}^+$, $x + y$ is still a positive multiple of $5$. Therefore, $\boxed{x + y \in A}$.

#### Part 3: Conclusion

1. The base element belongs to $A$.
2. The recursion rule preserves membership in $A$.
3. The restriction clause ensures no other elements enter $S$.

Therefore, $\boxed{S \subseteq A}$.

> **Exam Memory Trick:** Base $\rightarrow$ Recursion $\rightarrow$ Restriction $\rightarrow$ Conclusion.

---

## 5. Recursively Defined Strings and $\Sigma^*$

* **Alphabet ($\Sigma$):** A collection of allowed characters (e.g., $\Sigma = \{a, b\}$).
* **String:** A sequence of characters from that alphabet (e.g., `a`, `b`, `ab`, `abb`, `baba`). Strings like `ac` or `abc` are **not** allowed because `c` is not in $\Sigma$.

### 5.1 What is $\Sigma^*$ (Sigma Star)?

$\Sigma^*$ is the set of all finite-length strings over alphabet $\Sigma$, including the empty string $\epsilon$ (length $0$).

1. **Base Clause:**

$$\boxed{\epsilon \in \Sigma^*} \qquad (\text{length of } \epsilon = 0)$$


2. **Recursion Clause:** If $s \in \Sigma^*$, then:

$$sa \in \Sigma^* \quad \text{and} \quad sb \in \Sigma^*$$



*(We append `a` or `b` to the **right** side of an existing valid string.)*
3. **Restriction Clause:** No other strings belong to $\Sigma^*$.

### 5.2 Generating Strings

```text
ε (empty string, length 0)
├── a
│   ├── aa
│   └── ab
└── b
    ├── ba
    └── bb

```

### 5.3 Concatenation

Joining strings next to each other is called **concatenation**:

* $ab \cdot b = abb$
* $\epsilon a = a$
* $\epsilon b = b$

---

## 6. Step-by-Step String Derivation

**Question:** Show that $abb \in \Sigma^*$ where $\Sigma = \{a, b\}$.

### Formal Exam Proof

$$\begin{aligned} &\epsilon \in \Sigma^* && \text{(Base Clause)} \\ &\epsilon a = a \in \Sigma^* && \text{(Rule 2a: add } a\text{)} \\ &ab \in \Sigma^* && \text{(Rule 2b: add } b\text{)} \\ &abb \in \Sigma^* && \text{(Rule 2b: add } b\text{)} \end{aligned}$$

Therefore, $\boxed{abb \in \Sigma^*}$.

---

## 7. Recursive Definition of Summation ($\sum$)

Summation adds terms from $a_1$ to $a_n$:


$$\sum_{i=1}^{n} a_i = a_1 + a_2 + \cdots + a_n$$

Because addition is a **binary operation** (operates on two operands at a time), we define it recursively using a smaller sum.

### The Two Rules

1. **Base Clause ($n = 1$):**

$$\boxed{\sum_{i=1}^{1} a_i = a_1}$$


2. **Recursion Clause ($n > 1$):**

$$\boxed{\sum_{i=1}^{n} a_i = \left(\sum_{i=1}^{n-1} a_i\right) + a_n}$$



| Part | Meaning |
| --- | --- |
| $\sum_{i=1}^{n} a_i$ | Sum all terms up to $n$ |
| $\sum_{i=1}^{n-1} a_i$ | Previous sum (up to $n-1$) |
| $+ a_n$ | Add the last term |

### Worked Example

Let $a_1 = 2,\ a_2 = 3,\ a_3 = 4,\ a_4 = 5$. Find $\sum_{i=1}^{4} a_i$:

$$\begin{aligned} \sum_{i=1}^{4} a_i &= \left(\sum_{i=1}^{3} a_i\right) + a_4 \\ &= \left(\left(\sum_{i=1}^{2} a_i\right) + a_3\right) + a_4 \\ &= \left(\left(\left(\sum_{i=1}^{1} a_i\right) + a_2\right) + a_3\right) + a_4 \\ &= (((2 + 3) + 4) + 5) \\ &= (5 + 4) + 5 = 9 + 5 = \boxed{14} \end{aligned}$$

---

## 8. Recursive Definition of Product ($\prod$)

Capital Pi ($\prod$) multiplies terms together:


$$\prod_{i=1}^{n} a_i = a_1 \times a_2 \times \cdots \times a_n$$

### The Two Rules

1. **Base Clause ($n = 1$):**

$$\boxed{\prod_{i=1}^{1} a_i = a_1}$$


2. **Recursion Clause ($n > 1$):**

$$\boxed{\prod_{i=1}^{n} a_i = \left(\prod_{i=1}^{n-1} a_i\right) \cdot a_n}$$



### Worked Example

Let $a_1 = 2,\ a_2 = 3,\ a_3 = 4$. Find $\prod_{i=1}^{3} a_i$:

$$\begin{aligned} \prod_{i=1}^{3} a_i &= \left(\prod_{i=1}^{2} a_i\right) \times a_3 \\ &= \left(\left(\prod_{i=1}^{1} a_i\right) \times a_2\right) \times a_3 \\ &= (2 \times 3) \times 4 = 6 \times 4 = \boxed{24} \end{aligned}$$

### Summation vs. Product Comparison

| Feature | Summation ($\sum$) | Product ($\prod$) |
| --- | --- | --- |
| **Operation** | Addition | Multiplication |
| **Base Case** | $a_1$ | $a_1$ |
| **Recursive Step** | Previous sum $+ a_n$ | Previous product $\times a_n$ |
| **Example** | $2 + 3 + 4 = 9$ | $2 \times 3 \times 4 = 24$ |

---

## 9. Important Exam Exercises

### Exercise 1: Prove $S \subseteq B$ (Multiples of 3)

Given:

* **Base:** $3 \in S$
* **Recursion:** If $x, y \in S$, then $x + y \in S$
* **Restriction:** No other elements belong to $S$

Prove $S \subseteq B$, where $B = \{3n \mid n \in \mathbb{Z}^+\}$.

**Proof:**

1. **Base check:** $3 = 3 \times 1$. Since $1 \in \mathbb{Z}^+$, $3 \in B$.
2. **Recursion check:** Let $x = 3p$ and $y = 3q$ ($p, q \in \mathbb{Z}^+$). Then:

$$x + y = 3p + 3q = 3(p + q)$$



Since $p + q \in \mathbb{Z}^+$, $x + y \in B$.
3. **Conclusion:** By the restriction clause, $\boxed{S \subseteq B}$.

### Exercise 2: Derive the String `ba`

Given $\Sigma = \{a, b\}$, show $ba \in \Sigma^*$:

$$\begin{aligned} &\epsilon \in \Sigma^* && \text{(Base)} \\ &\epsilon b = b \in \Sigma^* && \text{(Add } b\text{)} \\ &ba \in \Sigma^* && \text{(Add } a\text{)} \end{aligned}$$

Therefore, $\boxed{ba \in \Sigma^*}$.

---

## 10. MCQs — Check Your Understanding

**Q1.** Which component ensures that no invalid elements enter a recursively defined set?

* A) Base Clause
* B) Inductive Step
* C) Restriction Clause
* D) Recursive Identity

**C) Restriction Clause** — It prevents elements that cannot be generated by the base and recursion rules.

**Q2.** What is the length of the empty string $\epsilon$?

* A) 1
* B) 0
* C) -1
* D) Infinite

**B) 0** — Epsilon contains no characters, so its length is zero.

**Q3.** How do we express the recursive summation of $k+1$ terms?

* A) $\left(\sum_{i=1}^{k} a_i\right) + a_{k+1}$
* B) $\sum_{i=1}^{k} (a_i + a_{k+1})$
* C) $a_1 + a_{k+1}$
* D) $\left(\sum_{i=1}^{k} a_i\right) \times a_{k+1}$

**A) $\left(\sum_{i=1}^{k} a_i\right) + a_{k+1}$** — The sum of $k+1$ terms equals the previous $k$-term sum plus the last term.

---

## 11. One-Page Revision Sheet

| Concept | Key Definition |
| --- | --- |
| **Recursion** | Building something using simpler versions of itself |
| **Base Clause** | Starting element |
| **Recursion Clause** | Rule for generating new elements |
| **Restriction Clause** | No unauthorized elements |
| **Set Inclusion** | $S \subseteq A$: every element of $S$ is in $A$ |
| **Alphabet ($\Sigma$)** | Collection of allowed symbols |
| **String** | Sequence of symbols from $\Sigma$ |
| **$\epsilon$** | Empty string (length $0$) |
| **$\Sigma^*$** | All finite strings over $\Sigma$, including $\epsilon$ |
| **Concatenation** | Joining strings side by side |
| **Summation ($\sum$)** | Adding terms |
| **Product ($\prod$)** | Multiplying terms |

### Core Formulas

1. **Recursive set:** $5 \in S$; $\quad x, y \in S \implies x + y \in S$
2. **Recursive strings:** $\epsilon \in \Sigma^*$; $\quad s \in \Sigma^* \implies sa, sb \in \Sigma^*$
3. **Recursive summation:** $\sum_{i=1}^{1} a_i = a_1$; $\quad \sum_{i=1}^{n} a_i = \left(\sum_{i=1}^{n-1} a_i\right) + a_n$
4. **Recursive product:** $\prod_{i=1}^{1} a_i = a_1$; $\quad \prod_{i=1}^{n} a_i = \left(\prod_{i=1}^{n-1} a_i\right) a_n$

---

## 12. Highest-Priority Exam Takeaways

1. The **three components** of a recursive definition (especially the restriction clause).
2. Generating elements of a recursively defined set.
3. Proving $S \subseteq A$ using base and recursion checks.
4. Deriving strings such as `abb` or `ba` from $\epsilon$.
5. Recursive formulas for summation ($\sum$) and product ($\prod$).

> **Pattern:** **Start $\rightarrow$ Build $\rightarrow$ Repeat $\rightarrow$ Reach the base case.**

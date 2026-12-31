# MTH202 Lecture 23: Mathematical Induction & Generalized Set Identities

Understanding proof techniques is essential for discrete mathematics and computer science. **Mathematical Induction** is one of the most powerful and frequently tested proof techniques in MTH202. It allows us to prove that a propositional statement $P(n)$ is true for **all positive integers** $n$ (or all integers $n \ge n_0$) without having to test infinitely many cases individually.

> [!NOTE]
> This study guide breaks down the core concepts, provides a formal template for Virtual University exam answers, walks through all solved lecture exercises step by step, demonstrates advanced set theory applications, and concludes with a targeted exam practice set.

---

## Table of Contents
- [1. Conceptual Foundations of Mathematical Induction](#1-conceptual-foundations-of-mathematical-induction)
- [2. Standard VU Exam Proof Blueprint & Writing Template](#2-standard-vu-exam-proof-blueprint--writing-template)
- [3. Fully Solved Lecture Problems (Step-by-Step)](#3-fully-solved-lecture-problems-step-by-step)
- [4. Generalization of Set Identities (De Morgan's Law for n Sets)](#4-generalization-of-set-identities-de-morgans-law-for-n-sets)
- [5. High-Probability Exam Practice Questions & Solutions](#5-high-probability-exam-practice-questions--solutions)

---

## 1. Conceptual Foundations of Mathematical Induction

### What is Mathematical Induction?
Mathematical induction is an inference rule used to prove statements of the form:

$$\forall n \ge n_0, \, P(n)$$

where $P(n)$ is a **propositional function** depending on an integer variable $n$, and $n_0$ is a fixed starting integer (usually $1$ or $0$).

### The Domino Effect Analogy
Imagine an infinite line of standing dominoes labeled $1, 2, 3, \dots, n, \dots$:
1. **Pushing the First Domino (Basis Step):** You physically knock over domino $1$.
2. **The Chain Reaction (Inductive Step):** You ensure that whenever domino $k$ falls, it is positioned close enough to guarantee that domino $k+1$ will also fall.

If both conditions are met, **every single domino in the infinite line will fall**.

---

### The Principle of Mathematical Induction (PMI)
Formally, the Principle of Mathematical Induction is stated as:

$$\Big[ P(n_0) \;\land\; \forall k \ge n_0 \, \big(P(k) \implies P(k+1)\big) \Big] \implies \forall n \ge n_0 \, P(n)$$

To complete a proof by mathematical induction, you must perform exactly **two steps**:

| Step | Formal Name | Goal / Task |
| :--- | :--- | :--- |
| **Step 1** | **Basis Step (Base Case)** | Prove that the proposition $P(n_0)$ is true for the starting integer $n_0$ (typically $n_0 = 1$ or $n_0 = 0$). |
| **Step 2** | **Inductive Step** | Assume that $P(k)$ is true for an arbitrary integer $k \ge n_0$ (**Inductive Hypothesis**), and use this assumption to prove that $P(k+1)$ is true. |

---

## 2. Standard VU Exam Proof Blueprint & Writing Template

> [!IMPORTANT]
> In Virtual University exams, structured presentation is critical for receiving maximum marks. Always follow this standardized 4-part proof template.

### Exam Proof Template
1. **Define the Proposition:** State clearly: *"Let $P(n)$ be the proposition that..."*
2. **Basis Step:** Show $\text{LHS} = \text{RHS}$ for $n = n_0$. Conclude: *"Thus, $P(n_0)$ is true."*
3. **Inductive Hypothesis:** Write: *"Assume that $P(k)$ is true for some arbitrary integer $k \ge n_0$, i.e., [write equation for $P(k)$] --- (Equation 1)."*
4. **Inductive Step & Conclusion:** State what needs to be proved for $P(k+1)$, take the $\text{LHS}$ of $P(k+1)$, substitute Equation 1, simplify algebraically to obtain the $\text{RHS}$ of $P(k+1)$, and conclude: *"Since both the Basis Step and Inductive Step are established, $P(n)$ is true for all $n \ge n_0$ by Mathematical Induction $\blacksquare$."*

---

## 3. Fully Solved Lecture Problems (Step-by-Step)

### Problem 1: Sum of the First $n$ Positive Integers
**Statement:** Prove by mathematical induction that for all integers $n \ge 1$:

$$1 + 2 + 3 + \dots + n = \frac{n(n+1)}{2}$$

#### Step-by-Step Proof
- **Define Proposition:** Let $P(n)$ be the statement $1 + 2 + \dots + n = \frac{n(n+1)}{2}$.
- **Basis Step ($n = 1$):**
  - Left-Hand Side ($\text{LHS}$): $1$
  - Right-Hand Side ($\text{RHS}$): $\frac{1(1 + 1)}{2} = \frac{2}{2} = 1$
  - Since $\text{LHS} = \text{RHS} = 1$, the basis step $P(1)$ is **true**.
- **Inductive Hypothesis:**
  - Assume $P(k)$ is true for an arbitrary integer $k \ge 1$:
    
    $$1 + 2 + 3 + \dots + k = \frac{k(k+1)}{2} \quad \text{--- (Equation 1)}$$

- **Inductive Step ($n = k + 1$):**
  - We must show that $P(k+1)$ is true, i.e.,
    
    $$1 + 2 + 3 + \dots + k + (k+1) = \frac{(k+1)((k+1)+1)}{2} = \frac{(k+1)(k+2)}{2}$$

- Starting with the $\text{LHS}$ of $P(k+1)$:
    
    $$\text{LHS} = \underbrace{1 + 2 + 3 + \dots + k}_{\text{Substitute Equation 1}} + (k+1)$$

- Substitute the Inductive Hypothesis (Equation 1):
    
    $$\text{LHS} = \frac{k(k+1)}{2} + (k+1)$$

- Factor out $(k+1)$:
    
    $$\text{LHS} = (k+1) \left[ \frac{k}{2} + 1 \right] = (k+1) \left[ \frac{k + 2}{2} \right] = \frac{(k+1)(k+2)}{2} = \text{RHS}$$

- **Conclusion:** Since $\text{LHS} = \text{RHS}$, $P(k+1)$ is true. By the Principle of Mathematical Induction, $P(n)$ is true for all $n \ge 1$ $\blacksquare$.

---

### Problem 2: Sum of a Geometric Series
**Statement:** Prove by mathematical induction that for all integers $n \ge 0$:

$$1 + 2 + 2^2 + 2^3 + \dots + 2^n = 2^{n+1} - 1$$

#### Step-by-Step Proof
- **Define Proposition:** Let $P(n)$ be the statement $\sum_{i=0}^n 2^i = 2^{n+1} - 1$.
- **Basis Step ($n = 0$):**
  - $\text{LHS} = 2^0 = 1$
  - $\text{RHS} = 2^{0+1} - 1 = 2^1 - 1 = 1$
  - Since $\text{LHS} = \text{RHS} = 1$, $P(0)$ is **true**. *(Note: Basis starts at $n=0$ as specified by the problem domain).*
- **Inductive Hypothesis:**
  - Assume $P(k)$ is true for some integer $k \ge 0$:
    
    $$1 + 2 + 2^2 + \dots + 2^k = 2^{k+1} - 1 \quad \text{--- (Equation 1)}$$

- **Inductive Step ($n = k + 1$):**
  - We must show that $P(k+1)$ is true:
    
    $$1 + 2 + 2^2 + \dots + 2^k + 2^{k+1} = 2^{(k+1)+1} - 1 = 2^{k+2} - 1$$

- Evaluate the $\text{LHS}$ of $P(k+1)$:
    
    $$\text{LHS} = \underbrace{(1 + 2 + 2^2 + \dots + 2^k)}_{\text{Substitute Equation 1}} + 2^{k+1}$$

- Substitute Equation 1:
    
    $$\text{LHS} = (2^{k+1} - 1) + 2^{k+1}$$

- Combine like terms ($2^{k+1} + 2^{k+1} = 2 \cdot 2^{k+1}$):
    
    $$\text{LHS} = 2 \cdot 2^{k+1} - 1 = 2^{k+2} - 1 = \text{RHS}$$

- **Conclusion:** $P(k+1)$ holds. Thus, $P(n)$ is true for all $n \ge 0$ $\blacksquare$.

---

### Problem 3: Sum of Squares of the First $n$ Integers
**Statement:** Prove by mathematical induction that for all integers $n \ge 1$:

$$1^2 + 2^2 + 3^2 + \dots + n^2 = \frac{n(n+1)(2n+1)}{6}$$

#### Step-by-Step Proof
- **Basis Step ($n = 1$):**
  - $\text{LHS} = 1^2 = 1$
  - $\text{RHS} = \frac{1(1+1)(2(1)+1)}{6} = \frac{1 \cdot 2 \cdot 3}{6} = \frac{6}{6} = 1$
  - Basis step $P(1)$ is **true**.
- **Inductive Hypothesis:**
  - Assume $P(k)$ is true for $k \ge 1$:
    
    $$1^2 + 2^2 + 3^2 + \dots + k^2 = \frac{k(k+1)(2k+1)}{6} \quad \text{--- (Equation 1)}$$

- **Inductive Step ($n = k + 1$):**
  - We must show that $P(k+1)$ is true:
    
    $$1^2 + 2^2 + \dots + k^2 + (k+1)^2 = \frac{(k+1)((k+1)+1)(2(k+1)+1)}{6} = \frac{(k+1)(k+2)(2k+3)}{6}$$

- Evaluate $\text{LHS}$:
    
    $$\text{LHS} = \frac{k(k+1)(2k+1)}{6} + (k+1)^2$$

- Factor out $(k+1)$:
    
    $$\text{LHS} = (k+1) \left[ \frac{k(2k+1)}{6} + (k+1) \right] = (k+1) \left[ \frac{2k^2 + k + 6k + 6}{6} \right] = (k+1) \left[ \frac{2k^2 + 7k + 6}{6} \right]$$

- Factor the quadratic expression $2k^2 + 7k + 6 = (k+2)(2k+3)$:
    
    $$\text{LHS} = \frac{(k+1)(k+2)(2k+3)}{6} = \text{RHS}$$

- **Conclusion:** $P(k+1)$ is true, so $P(n)$ is true for all $n \ge 1$ $\blacksquare$.

---

### Problem 4: Exponential-Linear Summation
**Statement:** Prove by mathematical induction that for all integers $n \ge 1$:

$$\sum_{i=1}^n i \cdot 2^i = 1 \cdot 2^1 + 2 \cdot 2^2 + 3 \cdot 2^3 + \dots + n \cdot 2^n = (n-1)2^{n+1} + 2$$

#### Step-by-Step Proof
- **Basis Step ($n = 1$):**
  - $\text{LHS} = 1 \cdot 2^1 = 2$
  - $\text{RHS} = (1-1)2^{1+1} + 2 = 0 \cdot 2^2 + 2 = 2$
  - Since $\text{LHS} = \text{RHS} = 2$, $P(1)$ is **true**.
- **Inductive Hypothesis:**
  - Assume $P(k)$ holds for $k \ge 1$:
    
    $$\sum_{i=1}^k i \cdot 2^i = (k-1)2^{k+1} + 2 \quad \text{--- (Equation 1)}$$

- **Inductive Step ($n = k + 1$):**
  - We must show that $P(k+1)$ is true:
    
    $$\sum_{i=1}^{k+1} i \cdot 2^i = ((k+1)-1)2^{(k+1)+1} + 2 = k \cdot 2^{k+2} + 2$$

- Evaluate $\text{LHS}$ of $P(k+1)$:
    
    $$\text{LHS} = \sum_{i=1}^k i \cdot 2^i + (k+1)2^{k+1}$$

- Substitute Equation 1:
    
    $$\text{LHS} = \left[ (k-1)2^{k+1} + 2 \right] + (k+1)2^{k+1}$$

- Group terms containing $2^{k+1}$:
    
    $$\text{LHS} = \left[ (k-1) + (k+1) \right] 2^{k+1} + 2 = (2k) \cdot 2^{k+1} + 2 = k \cdot (2 \cdot 2^{k+1}) + 2 = k \cdot 2^{k+2} + 2 = \text{RHS}$$

- **Conclusion:** $P(k+1)$ is established. By mathematical induction, $P(n)$ holds for all $n \ge 1$ $\blacksquare$.

---

## 4. Generalization of Set Identities (De Morgan's Law for n Sets)

Mathematical induction is not limited to numeric formulas; it is also used to generalize set theory identities from $2$ sets to $n$ sets.

### Theorem: Generalized De Morgan's Law
For any $n \ge 2$ sets $A_1, A_2, \dots, A_n$:

$$\left( \bigcap_{j=1}^n A_j \right)^c = \bigcup_{j=1}^n A_j^c$$

#### Proof by Mathematical Induction
- **Basis Step ($n = 2$):**
  For $n = 2$, the statement becomes:
  
  $$(A_1 \cap A_2)^c = A_1^c \cup A_2^c$$

  This is the standard two-set De Morgan's Law, which has already been established as logically true. Thus, $P(2)$ is **true**.

- **Inductive Hypothesis:**
  Assume the generalized law holds for $k \ge 2$ sets:

  $$\left( \bigcap_{j=1}^k A_j \right)^c = \bigcup_{j=1}^k A_j^c \quad \text{--- (Equation 1)}$$

- **Inductive Step ($n = k + 1$):**
  We must prove the statement for $k+1$ sets:

  $$\left( \bigcap_{j=1}^{k+1} A_j \right)^c = \bigcup_{j=1}^{k+1} A_j^c$$

- Evaluate the $\text{LHS}$:

  $$\text{LHS} = \left( \left( \bigcap_{j=1}^k A_j \right) \cap A_{k+1} \right)^c$$

- Let $B = \bigcap_{j=1}^k A_j$. Then $\text{LHS} = (B \cap A_{k+1})^c$.
- Apply the basic two-set De Morgan's Law to $(B \cap A_{k+1})^c$:

  $$(B \cap A_{k+1})^c = B^c \cup A_{k+1}^c$$

- Substitute $B^c = \left( \bigcap_{j=1}^k A_j \right)^c$:

  $$\text{LHS} = \left( \bigcap_{j=1}^k A_j \right)^c \cup A_{k+1}^c$$

- Apply the Inductive Hypothesis (Equation 1) to replace $\left( \bigcap_{j=1}^k A_j \right)^c$:

  $$\text{LHS} = \left( \bigcup_{j=1}^k A_j^c \right) \cup A_{k+1}^c = \bigcup_{j=1}^{k+1} A_j^c = \text{RHS}$$

- **Conclusion:** The identity holds for $k+1$ sets. By induction, the Generalized De Morgan's Law holds for all $n \ge 2$ $\blacksquare$.

---

## 5. High-Probability Exam Practice Questions & Solutions

### Part A: Multiple Choice Questions (1 Mark Each)

1. **In a mathematical induction proof, the assumption that $P(n)$ is true for $n = k$ is called the:**
   - A) Base case
   - B) Inductive Hypothesis
   - C) Inductive Conjunction
   - D) Universal Instantiation

2. **If the basis step of a mathematical induction proof starts at $n = 0$, the proof establishes that $P(n)$ is true for:**
   - A) All positive integers ($n \ge 1$)
   - B) All non-negative integers ($n \ge 0$)
   - C) All real numbers
   - D) Only even integers

3. **What is the correct logical expression representing the Principle of Mathematical Induction starting at $n = 1$?**
   - A) $P(1) \implies P(k+1)$
   - B) $[P(1) \land \forall k \ge 1 (P(k) \implies P(k+1))] \implies \forall n \ge 1 P(n)$
   - C) $P(k) \land P(k+1) \implies P(n)$
   - D) $\forall n [P(n) \implies P(n+1)]$

---

### Part B: Short & Long Subjective Questions

#### Question 4 (3 Marks — Short Question)
Identify the flaw in the following reasoning: *"To prove $P(n)$ by mathematical induction, I showed that $P(k) \implies P(k+1)$ for all $k \ge 1$. Therefore, $P(n)$ is true for all $n \ge 1$."*

<details>
<summary><b>Click to View Solution</b></summary>

The flaw is the complete omission of the **Basis Step**. Mathematical induction requires establishing that the initial statement $P(1)$ is true. Without the basis step, the chain of implications has no starting point (like having dominoes close together without pushing the first one).

</details>

---

#### Question 5 (5 Marks — Formal Long Proof)
Prove by mathematical induction that for all integers $n \ge 1$:

$$1 + 3 + 5 + \dots + (2n - 1) = n^2$$

*(The sum of the first $n$ odd positive integers is $n^2$).*

<details>
<summary><b>Click to View Step-by-Step Solution</b></summary>

1. **Proposition:** Let $P(n)$ be $1 + 3 + 5 + \dots + (2n-1) = n^2$.
2. **Basis Step ($n = 1$):**
   - $\text{LHS} = 2(1) - 1 = 1$
   - $\text{RHS} = 1^2 = 1$
   - Since $\text{LHS} = \text{RHS} = 1$, $P(1)$ is **true**.
3. **Inductive Hypothesis:** Assume $P(k)$ is true for $k \ge 1$:

   $$1 + 3 + 5 + \dots + (2k - 1) = k^2 \quad \text{--- (Equation 1)}$$

4. **Inductive Step ($n = k + 1$):**
   - We must prove $P(k+1)$: $1 + 3 + \dots + (2k-1) + [2(k+1)-1] = (k+1)^2$.
   - Simplify the $(k+1)$-th term: $2(k+1) - 1 = 2k + 2 - 1 = 2k + 1$.
   - Evaluate $\text{LHS}$:

     $$\text{LHS} = \underbrace{1 + 3 + \dots + (2k-1)}_{\text{Substitute Equation 1}} + (2k+1)$$

     $$\text{LHS} = k^2 + 2k + 1 = (k+1)^2 = \text{RHS}$$

5. **Conclusion:** $P(k+1)$ is true. By Mathematical Induction, $P(n)$ is true for all $n \ge 1$ $\blacksquare$.

</details>

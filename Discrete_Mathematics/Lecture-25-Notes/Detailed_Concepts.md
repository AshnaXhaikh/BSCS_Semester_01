# Lecture 25: Methods of Proof, Disproof by Counterexample & Density of Rational Numbers

This study guide provides a comprehensive, exam-oriented breakdown of **MTH202 Lecture 25**. It establishes the logical foundation for disproving universal mathematical statements using counterexamples, defines the formal algebraic structure of rational numbers ($\mathbb{Q}$), details the Density Theorem along with its complete proof, and provides step-by-step solutions for VU exam questions.

---

## 1. Core Logic of Mathematical Proofs & Disproofs

In discrete mathematics, mathematical statements are categorized primarily into universal and existential statements. The choice of proof or disproof technique depends strictly on the quantifier used.

### Quantifier Proof & Disproof Matrix

| Statement Type | Symbolic Form | How to PROVE | How to DISPROVE |
| :--- | :--- | :--- | :--- |
| **Universal Statement** | $\forall x \in D, \, P(x)$ | Must prove $P(x)$ holds for **every single** arbitrary $x \in D$ (Direct Proof, Induction, Contradiction). | Find **one single** counterexample $x \in D$ where $P(x)$ is **false**. |
| **Existential Statement** | $\exists x \in D, \, P(x)$ | Find **one single** example $x \in D$ where $P(x)$ is **true** (Constructive Proof). | Prove $P(x)$ is **false for every** $x \in D$ (Universal Disproof). |

### The Logic of Disproving Universal Statements
To disprove a universal statement $\forall x \in D, P(x)$, we prove its logical negation:
$$\sim \big(\forall x \in D, P(x)\big) \equiv \exists x \in D, \, \sim P(x)$$
This means providing a specific value $x_0 \in D$ (called a **counterexample**) such that $P(x_0)$ is false.

---

## 2. Disproof by Counterexample

A **counterexample** is a specific case that satisfies all the hypotheses of a universal statement but violates its conclusion.

> **Exam Rule for Counterexamples:** A single counterexample is completely sufficient to invalidate a universal statement. You do not need to list multiple counterexamples.

### Example 1: Disproving Inequality Squaring
**Statement:** For all real numbers $a$ and $b$, if $a < b$, then $a^2 < b^2$.

$$\forall a, b \in \mathbb{R}, \, (a < b \implies a^2 < b^2)$$

#### Disproof by Counterexample:
1. **Select Specific Values:** Choose $a = -5$ and $b = -2$. Both $-5, -2 \in \mathbb{R}$.
2. **Verify Hypothesis ($a < b$):** 
   $$-5 < -2 \quad \text{(True)}$$
3. **Evaluate Conclusion ($a^2 < b^2$):**
   $$a^2 = (-5)^2 = 25$$
   $$b^2 = (-2)^2 = 4$$
4. **Compare Outputs:** 
   $$25 \nless 4 \implies a^2 \nless b^2$$
5. **Conclusion:** Since the hypothesis is true but the conclusion is false, the universal statement is **FALSE** $\blacksquare$.

---

### Example 2: Disproving Polynomial Primality Formula
**Statement:** For all positive integers $n$, the polynomial expression $P(n) = n^2 - n + 11$ produces a prime number.

$$\forall n \in \mathbb{Z}^+, \, (n^2 - n + 11 \text{ is prime})$$

#### Testing Initial Values:
* $n = 1 \implies 1^2 - 1 + 11 = 11$ (Prime)
* $n = 2 \implies 2^2 - 2 + 11 = 13$ (Prime)
* $n = 3 \implies 3^2 - 3 + 11 = 17$ (Prime)

#### Disproof by Counterexample:
1. **Strategic Selection:** Choose $n = 11 \in \mathbb{Z}^+$.
2. **Evaluate the Expression:**
   $$P(11) = 11^2 - 11 + 11 = 121$$
3. **Check Primality:**
   $$121 = 11 \times 11$$
   Since $121$ has factors other than $1$ and itself (specifically $11$), $121$ is a **composite number**, not a prime.
4. **Conclusion:** The universal statement is **FALSE** $\blacksquare$.

---

### Example 3: Disproving Radical Additivity
**Statement:** For all real numbers $x$ and $y$, $\sqrt{x + y} = \sqrt{x} + \sqrt{y}$.

$$\forall x, y \in \mathbb{R}_{\ge 0}, \, \sqrt{x + y} = \sqrt{x} + \sqrt{y}$$

#### Disproof by Counterexample:
1. **Choose Specific Inputs:** Let $x = 9$ and $y = 16$.
2. **Evaluate Left-Hand Side (LHS):**
   $$\text{LHS} = \sqrt{9 + 16} = \sqrt{25} = 5$$
3. **Evaluate Right-Hand Side (RHS):**
   $$\text{RHS} = \sqrt{9} + \sqrt{16} = 3 + 4 = 7$$
4. **Compare LHS and RHS:**
   $$5 \neq 7 \implies \text{LHS} \neq \text{RHS}$$
5. **Conclusion:** The statement is **FALSE** $\blacksquare$.

---

## 3. Rational Numbers ($\mathbb{Q}$) & Algebraic Closure

### Formal Definition of a Rational Number
A real number $r$ is **rational** if and only if it can be expressed as a quotient of two integers with a non-zero denominator:

$$r \in \mathbb{Q} \iff \exists a, b \in \mathbb{Z} \text{ such that } r = \frac{a}{b} \text{ and } b \neq 0$$

### Set-Builder Notation
$$\mathbb{Q} = \left\{ \frac{a}{b} \;\middle|\; a, b \in \mathbb{Z} \land b \neq 0 \right\}$$

### Closure Properties of $\mathbb{Q}$
The set of rational numbers $\mathbb{Q}$ is closed under the four basic arithmetic operations:
1. **Closure under Addition:** If $r, s \in \mathbb{Q}$, then $(r + s) \in \mathbb{Q}$.
2. **Closure under Subtraction:** If $r, s \in \mathbb{Q}$, then $(r - s) \in \mathbb{Q}$.
3. **Closure under Multiplication:** If $r, s \in \mathbb{Q}$, then $(r \cdot s) \in \mathbb{Q}$.
4. **Closure under Division:** If $r, s \in \mathbb{Q}$ and $s \neq 0$, then $\frac{r}{s} \in \mathbb{Q}$.

---

## 4. The Density Property of Rational Numbers

### Theorem Statement (Density of $\mathbb{Q}$)
Between any two distinct rational numbers $r$ and $s$ with $r < s$, there exists at least one rational number $x$ such that:
$$r < x < s$$

---

### Complete Formal Proof of the Density Theorem

**Goal:** Given $r, s \in \mathbb{Q}$ with $r < s$, construct a rational number $x$ and prove that:
1. $x \in \mathbb{Q}$
2. $r < x < s$

#### Step 1: Construction of Midpoint $x$
Let $x$ be the arithmetic mean of $r$ and $s$:
$$x = \frac{r + s}{2}$$

#### Step 2: Proof that $x$ is Rational ($x \in \mathbb{Q}$)
1. Since $r, s \in \mathbb{Q}$, by definition:
   $$r = \frac{a}{b} \quad \text{where } a, b \in \mathbb{Z}, b \neq 0$$
   $$s = \frac{c}{d} \quad \text{where } c, d \in \mathbb{Z}, d \neq 0$$
2. Substitute $r$ and $s$ into $x$:
   $$x = \frac{\frac{a}{b} + \frac{c}{d}}{2} = \frac{\frac{ad + bc}{bd}}{2} = \frac{ad + bc}{2bd}$$
3. Analyze numerator and denominator:
   * **Numerator ($ad + bc$):** Since integers are closed under multiplication and addition, $(ad + bc) \in \mathbb{Z}$.
   * **Denominator ($2bd$):** Since $b \neq 0$ and $d \neq 0$, $2bd \in \mathbb{Z}$ and $2bd \neq 0$.
4. **Conclusion:** $x$ is expressed as the ratio of two integers with non-zero denominator, so **$x \in \mathbb{Q}$**.

#### Step 3: Proof that $r < x < s$
1. **Prove $r < x$:**
   * Given $r < s$, add $r$ to both sides:
     $$r + r < r + s \implies 2r < r + s$$
   * Divide both sides by $2$:
     $$r < \frac{r + s}{2} \implies \mathbf{r < x}$$

2. **Prove $x < s$:**
   * Given $r < s$, add $s$ to both sides:
     $$r + s < s + s \implies r + s < 2s$$
   * Divide both sides by $2$:
     $$\frac{r + s}{2} < s \implies \mathbf{x < s}$$

3. **Combine Bounds:**
   $$r < x < s$$

*Conclusion:* $x = \frac{r+s}{2}$ is a rational number strictly between $r$ and $s$ $\blacksquare$.

---

### Corollary: Infinite Density of Rational Numbers
Since a midpoint $x_1$ exists between any $r$ and $s$, a new rational midpoint $x_2$ exists between $r$ and $x_1$, and $x_3$ exists between $x_1$ and $s$. Continuing this process inductively shows that **there exist infinitely many rational numbers between any two distinct rational numbers**.

---

## 5. Direct Proofs Involving Rationality

### Proof 1: The Sum of Two Rational Numbers is Rational
**Theorem:** If $r$ and $s$ are rational numbers, then $r + s$ is a rational number.

#### Formal Step-by-Step Proof:
1. **Suppose:** $r \in \mathbb{Q}$ and $s \in \mathbb{Q}$.
2. **Apply Definitions:**
   $$r = \frac{a}{b} \quad \text{for } a, b \in \mathbb{Z}, b \neq 0$$
   $$s = \frac{c}{d} \quad \text{for } c, d \in \mathbb{Z}, d \neq 0$$
3. **Compute Sum:**
   $$r + s = \frac{a}{b} + \frac{c}{d} = \frac{ad + bc}{bd}$$
4. **Verify Rationality:**
   * $ad + bc \in \mathbb{Z}$ (integers closed under multiplication and addition).
   * $bd \in \mathbb{Z}$ and $bd \neq 0$ (product of non-zero integers is non-zero).
5. **Conclusion:** $r + s \in \mathbb{Q}$ $\blacksquare$.

---

### Proof 2: The Product of Two Rational Numbers is Rational
**Theorem:** If $r$ and $s$ are rational numbers, then $r \cdot s$ is a rational number.

#### Formal Step-by-Step Proof:
1. **Suppose:** $r \in \mathbb{Q}$ and $s \in \mathbb{Q}$.
2. **Apply Definitions:** $r = \frac{a}{b}$ ($a, b \in \mathbb{Z}, b \neq 0$) and $s = \frac{c}{d}$ ($c, d \in \mathbb{Z}, d \neq 0$).
3. **Compute Product:**
   $$r \cdot s = \left(\frac{a}{b}\right)\left(\frac{c}{d}\right) = \frac{ac}{bd}$$
4. **Verify Rationality:**
   * $ac \in \mathbb{Z}$ (integers closed under multiplication).
   * $bd \in \mathbb{Z}$ and $bd \neq 0$.
5. **Conclusion:** $r \cdot s \in \mathbb{Q}$ $\blacksquare$.

---

## 6. VU Exam Practice & Problem-Solving Matrix

### Part A: Objective MCQs (1 Mark Each)

#### Question 1
To disprove a universal statement $\forall x \in D, P(x)$, it is sufficient to find:
* **A)** A formal proof of the negation for all $x$.
* **B)** A single counterexample $x \in D$ such that $P(x)$ is false.
* **C)** Three distinct examples where $P(x)$ is true.
* **D)** An inductive basis step.
* **Answer:** **B**

#### Question 2
Which of the following numbers is NOT a rational number?
* **A)** $0.333\dots$
* **B)** $-\frac{7}{4}$
* **C)** $\sqrt{2}$
* **D)** $0$
* **Answer:** **C** *(Explanation: $\sqrt{2}$ cannot be written as a ratio of two integers).*

#### Question 3
The arithmetic mean $x = \frac{r + s}{2}$ of two rational numbers $r$ and $s$ ($r < s$) proves which property of $\mathbb{Q}$?
* **A)** Well-Ordering Principle
* **B)** Density Property
* **C)** Trichotomy Property
* **D)** Commutativity Property
* **Answer:** **B**

---

### Part B: Short Subjective Questions (2 & 3 Marks)

#### Question 4 (3 Marks)
**Problem:** Disprove by counterexample the statement: *"For all real numbers $x$, $x^2 > x$."*

#### Solution:
1. **Statement:** $\forall x \in \mathbb{R}, x^2 > x$.
2. **Counterexample:** Select $x = \frac{1}{2} \in \mathbb{R}$ (or $x = 0$).
3. **Evaluate:** 
   $$x^2 = \left(\frac{1}{2}\right)^2 = \frac{1}{4}$$
4. **Compare:** $\frac{1}{4} \ngtr \frac{1}{2}$ (since $0.25 < 0.5$).
5. **Conclusion:** The statement is false $\blacksquare$.

---

### Part C: Long Subjective Questions (5 Marks Formal Proof)

#### Question 5 (5 Marks)
**Problem:** Prove formally that between any two rational numbers $r = \frac{1}{3}$ and $s = \frac{1}{2}$, there exists another rational number $x$, and find its exact value.

#### Solution:
1. **Given:** $r = \frac{1}{3} \in \mathbb{Q}$ and $s = \frac{1}{2} \in \mathbb{Q}$.
2. **Construct $x$:**
   $$x = \frac{r + s}{2} = \frac{\frac{1}{3} + \frac{1}{2}}{2} = \frac{\frac{2 + 3}{6}}{2} = \frac{\frac{5}{6}}{2} = \mathbf{\frac{5}{12}}$$
3. **Verify Rationality:** $5 \in \mathbb{Z}$, $12 \in \mathbb{Z}$, and $12 \neq 0 \implies \frac{5}{12} \in \mathbb{Q}$.
4. **Verify Bounds ($r < x < s$):**
   * Express with common denominator ($12$):
     $$r = \frac{1}{3} = \frac{4}{12}$$
     $$x = \frac{5}{12}$$
     $$s = \frac{1}{2} = \frac{6}{12}$$
   * Since $4 < 5 < 6$, we have:
     $$\frac{4}{12} < \frac{5}{12} < \frac{6}{12} \implies \frac{1}{3} < \frac{5}{12} < \frac{1}{2}$$
5. **Conclusion:** $x = \frac{5}{12}$ is a rational number strictly between $\frac{1}{3}$ and $\frac{1}{2}$ $\blacksquare$.

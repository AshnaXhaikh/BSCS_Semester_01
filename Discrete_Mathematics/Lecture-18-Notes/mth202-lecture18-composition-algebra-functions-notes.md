# MTH202 Lecture 18: Advanced Properties of Composition, Algebra of Real-Valued Functions, and Cardinality

This study guide provides a complete, exam-oriented walkthrough of **MTH202 Lecture 18**. The lecture bridges advanced functional analysis and foundational set theory across four core modules: the structural properties inherited under function composition, the algebraic operations defined on real-valued functions, the characteristic function of set subsets, and the formal definitions of set cardinality and countability.

---

## 1. Advanced Properties of Function Composition

Function composition combines two sequential mappings into a single direct mapping. In Lecture 18, we examine four fundamental theorems that govern how relational properties and algebraic operations behave under composition.

### 1.1 Preservation of the One-to-One (Injective) Property

When two functions are individual injections, their composite function preserves the one-to-one property.

> **Theorem 1 (Injective Composition):**  
> Let $f: X \to Y$ and $g: Y \to Z$ be two functions. If both $f$ and $g$ are one-to-one (injective), then the composite function $g \circ f: X \to Z$ is also one-to-one.

#### Formal Mathematical Proof:
1. **Suppose:** $f: X \to Y$ and $g: Y \to Z$ are one-to-one functions.
2. **To Prove:** $g \circ f: X \to Z$ is one-to-one, meaning for all $x_1, x_2 \in X$, if $(g \circ f)(x_1) = (g \circ f)(x_2)$, then $x_1 = x_2$.
3. **Proof Steps:**
   * Assume $(g \circ f)(x_1) = (g \circ f)(x_2)$.
   * By definition of function composition, this means:
     $$g(f(x_1)) = g(f(x_2))$$
   * Since function $g$ is given to be **one-to-one**, equal outputs from $g$ imply equal inputs to $g$:
     $$f(x_1) = f(x_2)$$
   * Since function $f$ is also given to be **one-to-one**, equal outputs from $f$ imply equal inputs to $f$:
     $$x_1 = x_2$$
4. **Conclusion:** Since $(g \circ f)(x_1) = (g \circ f)(x_2)$ implies $x_1 = x_2$, the composite function $g \circ f$ is **one-to-one**. $\blacksquare$

---

### 1.2 Preservation of the Onto (Surjective) Property

When two functions cover their entire target codomains, their composite function covers the ultimate target codomain.

> **Theorem 2 (Surjective Composition):**  
> Let $f: X \to Y$ and $g: Y \to Z$ be two functions. If both $f$ and $g$ are onto (surjective), then the composite function $g \circ f: X \to Z$ is also onto.

#### Formal Mathematical Proof:
1. **Suppose:** $f: X \to Y$ and $g: Y \to Z$ are onto functions.
2. **To Prove:** $g \circ f: X \to Z$ is onto, meaning for every element $z \in Z$, there exists an element $x \in X$ such that $(g \circ f)(x) = z$.
3. **Proof Steps:**
   * Let $z$ be an arbitrary element in the final codomain $Z$ ($z \in Z$).
   * Since $g: Y \to Z$ is **onto**, there exists at least one element $y \in Y$ such that:
     $$g(y) = z$$
   * Since $f: X \to Y$ is **onto**, for this element $y \in Y$, there exists at least one element $x \in X$ such that:
     $$f(x) = y$$
   * Substitute $f(x)$ for $y$ inside the equation $g(y) = z$:
     $$g(f(x)) = z$$
   * By definition of function composition, $g(f(x)) = (g \circ f)(x)$, so:
     $$(g \circ f)(x) = z$$
4. **Conclusion:** For any arbitrary $z \in Z$, we found an element $x \in X$ such that $(g \circ f)(x) = z$. Thus, $g \circ f$ is **onto**. $\blacksquare$

---

### 1.3 Associativity of Function Composition

Although function composition is generally **non-commutative** ($g \circ f \neq f \circ g$), it strictly satisfies the **associative law**.

> **Theorem 3 (Associative Law of Composition):**  
> Let $f: W \to X$, $g: X \to Y$, and $h: Y \to Z$ be functions. Then:
> $$(h \circ g) \circ f = h \circ (g \circ f)$$

#### Formal Proof by Element Evaluation:
To prove that two functions are equal, we must show that they produce identical outputs for every input $w \in W$.

1. **Evaluate Left-Hand Side $( (h \circ g) \circ f )(w)$:**
   * By definition of composition applied to the outer operator $\circ f$:
     $$((h \circ g) \circ f)(w) = (h \circ g)(f(w))$$
   * Let $x = f(w) \in X$. Applying the definition of $h \circ g$:
     $$(h \circ g)(x) = h(g(x)) = h(g(f(w)))$$

2. **Evaluate Right-Hand Side $( h \circ (g \circ f) )(w)$:**
   * By definition of composition applied to the outer operator $h \circ$:
     $$(h \circ (g \circ f))(w) = h((g \circ f)(w))$$
   * Applying the definition of $(g \circ f)(w)$:
     $$h((g \circ f)(w)) = h(g(f(w)))$$

3. **Conclusion:** Both sides evaluate to the exact same element $h(g(f(w)))$ for every $w \in W$. Therefore, $((h \circ g) \circ f) = (h \circ (g \circ f))$. $\blacksquare$

---

### 1.4 Inverse of a Composite Function

When two functions are bijective, their composition is bijective and thus invertible. However, taking the inverse reverses the application order.

> **Theorem 4 (Inverse of Composition):**  
> Let $f: X \to Y$ and $g: Y \to Z$ be bijective functions. Then the composite function $g \circ f: X \to Z$ is bijective, and its inverse is given by:
> $$(g \circ f)^{-1} = f^{-1} \circ g^{-1}$$

#### Formal Verification via Identity Cancellation:
A function $k: Z \to X$ is the unique inverse of $(g \circ f): X \to Z$ if and only if both left and right compositions yield identity mappings:
1. $k \circ (g \circ f) = i_X$ (the identity function on $X$)
2. $(g \circ f) \circ k = i_Z$ (the identity function on $Z$)

Let us verify that $k = f^{-1} \circ g^{-1}$ satisfies both conditions:

* **Left Identity Check:**
  $$(f^{-1} \circ g^{-1}) \circ (g \circ f) = f^{-1} \circ (g^{-1} \circ g) \circ f \quad \text{(by Associativity)}$$
  Since $g^{-1} \circ g = i_Y$ (identity on $Y$):
  $$= f^{-1} \circ i_Y \circ f = f^{-1} \circ f = i_X \quad \text{(identity on } X\text{)}$$

* **Right Identity Check:**
  $$(g \circ f) \circ (f^{-1} \circ g^{-1}) = g \circ (f \circ f^{-1}) \circ g^{-1} \quad \text{(by Associativity)}$$
  Since $f \circ f^{-1} = i_Y$ (identity on $Y$):
  $$= g \circ i_Y \circ g^{-1} = g \circ g^{-1} = i_Z \quad \text{(identity on } Z\text{)}$$

* **Conclusion:** Since $(f^{-1} \circ g^{-1})$ acts as the two-sided inverse of $(g \circ f)$, we establish that $(g \circ f)^{-1} = f^{-1} \circ g^{-1}$. $\blacksquare$

---

## 2. Algebra of Real-Valued Functions

When the target codomain of a function is the set of real numbers $\mathbb{R}$, arithmetic operations (addition, subtraction, multiplication, division) can be performed directly on the output values.

### 2.1 Formal Definitions

Let $X$ be any domain set, and let $f: X \to \mathbb{R}$ and $g: X \to \mathbb{R}$ be real-valued functions sharing the same domain $X$.

The basic algebraic operations are defined pointwise for all $x \in X$:

1. **Sum Function $(f + g): X \to \mathbb{R}$:**
   $$(f + g)(x) = f(x) + g(x)$$
2. **Difference Function $(f - g): X \to \mathbb{R}$:**
   $$(f - g)(x) = f(x) - g(x)$$
3. **Product Function $(f \cdot g): X \to \mathbb{R}$:**
   $$(f \cdot g)(x) = f(x) \cdot g(x)$$
4. **Quotient Function $(f / g): X \to \mathbb{R}$:**
   $$\left(\frac{f}{g}\right)(x) = \frac{f(x)}{g(x)} \quad \text{provided } g(x) \neq 0$$
5. **Scalar Multiple Function $(c \cdot f): X \to \mathbb{R}$ (where $c \in \mathbb{R}$):**
   $$(c \cdot f)(x) = c \cdot f(x)$$

#### Concrete Numerical Demonstration:
Let $f: \mathbb{R} \to \mathbb{R}$ be defined by $f(x) = x^2 + 1$, and let $g: \mathbb{R} \to \mathbb{R}$ be defined by $g(x) = x + 2$.

* **Sum:** $(f + g)(x) = (x^2 + 1) + (x + 2) = x^2 + x + 3$
* **Difference:** $(f - g)(x) = (x^2 + 1) - (x + 2) = x^2 - x - 1$
* **Product:** $(f \cdot g)(x) = (x^2 + 1)(x + 2) = x^3 + 2x^2 + x + 2$
* **Quotient:** $(f / g)(x) = \frac{x^2 + 1}{x + 2}$, defined for all $x \in \mathbb{R} \setminus \{-2\}$
* **Scalar Combination ($3f - 2g$):**
  $$(3f - 2g)(x) = 3(x^2 + 1) - 2(x + 2) = 3x^2 + 3 - 2x - 4 = 3x^2 - 2x - 1$$

---

### 2.2 Distinguishing Product vs. Composition

Students frequently confuse the **pointwise product $(f \cdot g)(x)$** with **function composition $(f \circ g)(x)$**. The following comparison table outlines the mathematical distinctions:

| Analytical Feature | Pointwise Product $(f \cdot g)(x)$ | Function Composition $(f \circ g)(x)$ |
| :--- | :--- | :--- |
| **Operational Definition** | Multiplies the two real numbers $f(x)$ and $g(x)$ | Feeds $g(x)$ as the input variable into $f$ |
| **Algebraic Formula** | $(f \cdot g)(x) = f(x) \cdot g(x)$ | $(f \circ g)(x) = f(g(x))$ |
| **Domain Requirement** | $f$ and $g$ must share the same domain $X$ | Range of $g$ must be a subset of domain of $f$ |
| **Commutativity** | **Commutative:** $f(x) \cdot g(x) = g(x) \cdot f(x)$ | **Non-commutative:** $f(g(x)) \neq g(f(x))$ in general |
| **Evaluated Example** ($f(x)=x^2+1, g(x)=x+2$) | $(f \cdot g)(x) = x^3 + 2x^2 + x + 2$ | $(f \circ g)(x) = (x+2)^2 + 1 = x^2 + 4x + 5$ |

---

### 2.3 Property Preservation under Function Algebra

Unlike function composition, arithmetic addition of functions **does not preserve** the one-to-one or onto properties.

#### Counterexample 1: Sum of Two 1-1 Functions is NOT Necessarily 1-1
* Define $f: \mathbb{R} \to \mathbb{R}$ by $f(x) = x$. (This is 1-1).
* Define $g: \mathbb{R} \to \mathbb{R}$ by $g(x) = -x$. (This is 1-1).
* Construct the sum function $(f + g)(x) = f(x) + g(x) = x + (-x) = 0$.
* The sum function $(f + g)(x) = 0$ is a constant function mapping every real number to $0$. Since $(f+g)(1) = 0$ and $(f+g)(2) = 0$ for $1 \neq 2$, the sum is **not one-to-one**.

#### Counterexample 2: Sum of Two Onto Functions is NOT Necessarily Onto
* Define $f: \mathbb{R} \to \mathbb{R}$ by $f(x) = x$. (This is onto $\mathbb{R}$).
* Define $g: \mathbb{R} \to \mathbb{R}$ by $g(x) = -x$. (This is onto $\mathbb{R}$).
* Construct the sum function $(f + g)(x) = 0$.
* The range of $(f + g)$ is purely $\{0\}$, which does not equal the codomain $\mathbb{R}$. Thus, the sum is **not onto**.

#### Theorem on Scalar Multiplication ($c \cdot f$):
If $f: X \to \mathbb{R}$ is one-to-one (or onto) and $c \in \mathbb{R}$ is a **non-zero scalar** ($c \neq 0$), then the scalar multiple $c \cdot f$ **preserves** both the one-to-one and onto properties.

---

### 2.4 The Zero Function as Additive Identity

The **zero function** $0_X: X \to \mathbb{R}$ is defined by:
$$0_X(x) = 0 \quad \text{for all } x \in X$$

The zero function acts as the **additive identity** in function algebra:
1. **Additive Identity Law:** $(f + 0_X)(x) = f(x) + 0_X(x) = f(x) + 0 = f(x)$, so $f + 0_X = f$.
2. **Multiplicative Zero Law:** $(f \cdot 0_X)(x) = f(x) \cdot 0_X(x) = f(x) \cdot 0 = 0 = 0_X(x)$, so $f \cdot 0_X = 0_X$.

---

## 3. Characteristic Functions of Sets

In discrete mathematics and computer science, characteristic functions translate set membership into binary indicators ($1$ or $0$).

### 3.1 Formal Definition

Let $S$ be a universal set, and let $A$ be a subset of $S$ ($A \subseteq S$). The **characteristic function of $A$**, denoted $\chi_A: S \to \{0, 1\}$, is defined as:

$$\chi_A(x) = \begin{cases} 1 & \text{if } x \in A \\ 0 & \text{if } x \notin A \end{cases}$$

#### Computer Science Application (Bit Vectors):
In computer memory, a finite universal set $S = \{s_1, s_2, \dots, s_n\}$ is represented as an array of $n$ bits. Any subset $A \subseteq S$ is stored as a bit string where the $i$-th bit equals $\chi_A(s_i)$. Set union, intersection, and complement operations are executed via high-speed bitwise OR, AND, and NOT logic gates.

---

### 3.2 Key Characteristic Identities and Proofs

Set operations correspond to algebraic identities among their characteristic functions:

1. **Intersection Identity:** $\chi_{A \cap B}(x) = \chi_A(x) \cdot \chi_B(x)$
2. **Complement Identity:** $\chi_{A^c}(x) = 1 - \chi_A(x)$
3. **Union Identity:** $\chi_{A \cup B}(x) = \chi_A(x) + \chi_B(x) - \chi_A(x) \cdot \chi_B(x)$

#### Rigorous Exhaustive Proof of the Union Identity:
To prove $\chi_{A \cup B}(x) = \chi_A(x) + \chi_B(x) - \chi_A(x) \cdot \chi_B(x)$, we evaluate all mutually exclusive cases for any element $x \in S$:

* **Case 1: $x \in A$ and $x \in B$ ($x \in A \cap B$)**
  * Since $x \in A \cup B$, Left-Hand Side (LHS) = $\chi_{A \cup B}(x) = 1$.
  * Right-Hand Side (RHS) = $\chi_A(x) + \chi_B(x) - \chi_A(x) \cdot \chi_B(x) = 1 + 1 - (1 \cdot 1) = 2 - 1 = 1$.
  * LHS = RHS ($1 = 1$).

* **Case 2: $x \in A$ and $x \notin B$ ($x \in A \setminus B$)**
  * Since $x \in A \cup B$, LHS = $\chi_{A \cup B}(x) = 1$.
  * RHS = $1 + 0 - (1 \cdot 0) = 1 - 0 = 1$.
  * LHS = RHS ($1 = 1$).

* **Case 3: $x \notin A$ and $x \in B$ ($x \in B \setminus A$)**
  * Since $x \in A \cup B$, LHS = $\chi_{A \cup B}(x) = 1$.
  * RHS = $0 + 1 - (0 \cdot 1) = 1 - 0 = 1$.
  * LHS = RHS ($1 = 1$).

* **Case 4: $x \notin A$ and $x \notin B$ ($x \notin A \cup B$)**
  * Since $x \notin A \cup B$, LHS = $\chi_{A \cup B}(x) = 0$.
  * RHS = $0 + 0 - (0 \cdot 0) = 0$.
  * LHS = RHS ($0 = 0$).

Since LHS = RHS across all possible cases, the identity $\chi_{A \cup B}(x) = \chi_A(x) + \chi_B(x) - \chi_A(x) \cdot \chi_B(x)$ holds universally. $\blacksquare$

---

## 4. Cardinality and Countability of Sets

Cardinality measures the size of a set. For infinite sets, cardinality is defined using bijective functions.

### 4.1 Formal Definitions

1. **Finite Set:** A set $S$ is **finite** if and only if $S$ is empty ($S = \emptyset$) or there exists a bijective function $f: \{1, 2, \dots, n\} \to S$ for some positive integer $n$.
2. **Infinite Set:** A set $S$ is **infinite** if it is not finite.
3. **Same Cardinality ($|A| = |B|$):** Two sets $A$ and $B$ have the **same cardinality** (written $|A| = |B|$) if and only if there exists a bijective function (one-to-one correspondence) $f: A \to B$.
4. **Countable Set:** A set $S$ is **countable** if and only if $S$ is finite or $S$ has the same cardinality as the set of positive integers $\mathbb{Z}^+ = \{1, 2, 3, \dots\}$. A set that is not countable is called **uncountable**.

---

### 4.2 Proof 1: Countability of the Integers ($\mathbb{Z}$)

Although the set of all integers $\mathbb{Z} = \{\dots, -3, -2, -1, 0, 1, 2, 3, \dots\}$ contains negative numbers and zero in addition to positive integers, $\mathbb{Z}$ has the exact same cardinality as $\mathbb{Z}^+$.

> **Theorem:** The set of all integers $\mathbb{Z}$ is countable.

#### Proof via Constructive Bijection:
We construct an explicit function $f: \mathbb{Z}^+ \to \mathbb{Z}$ that interleaves positive and negative integers:

$$f(n) = \begin{cases} \frac{n}{2} & \text{if } n \text{ is even} \\[6pt] -\frac{n-1}{2} & \text{if } n \text{ is odd} \end{cases}$$

#### Mapping Assignment Table:

| Positive Integer Input ($n \in \mathbb{Z}^+$) | Even / Odd Rule | Mapped Output ($f(n) \in \mathbb{Z}$) |
| :---: | :---: | :---: |
| $1$ | Odd: $-\frac{1-1}{2}$ | $0$ |
| $2$ | Even: $\frac{2}{2}$ | $1$ |
| $3$ | Odd: $-\frac{3-1}{2}$ | $-1$ |
| $4$ | Even: $\frac{4}{2}$ | $2$ |
| $5$ | Odd: $-\frac{5-1}{2}$ | $-2$ |
| $6$ | Even: $\frac{6}{2}$ | $3$ |
| $7$ | Odd: $-\frac{7-1}{2}$ | $-3$ |

#### Verification of Bijection:
* **One-to-One (Injection):** Even inputs $n$ produce strictly positive outputs ($1, 2, 3, \dots$), while odd inputs produce zero and negative outputs ($0, -1, -2, -3, \dots$). No two distinct inputs share the same output.
* **Onto (Surjection):** Every integer $z \in \mathbb{Z}$ is hit: if $z > 0$, input $n = 2z$ maps to $z$; if $z \le 0$, input $n = 1 - 2z$ maps to $z$.

Since $f: \mathbb{Z}^+ \to \mathbb{Z}$ is bijective, $|\mathbb{Z}^+| = |\mathbb{Z}|$. Hence, $\mathbb{Z}$ is **countable**. $\blacksquare$

---

### 4.3 Proof 2: Countability of the Even Integers ($2\mathbb{Z}$)

The set of even integers $2\mathbb{Z} = \{\dots, -4, -2, 0, 2, 4, \dots\}$ is a proper subset of $\mathbb{Z}$, yet it possesses the exact same infinite cardinality.

> **Theorem:** The set of all even integers $2\mathbb{Z}$ is countable.

#### Proof via Constructive Bijection:
Define a function $h: \mathbb{Z} \to 2\mathbb{Z}$ by:
$$h(n) = 2n \quad \text{for all } n \in \mathbb{Z}$$

1. **One-to-One:** Suppose $h(n_1) = h(n_2) \implies 2n_1 = 2n_2 \implies n_1 = n_2$. Thus $h$ is 1-1.
2. **Onto:** For any even integer $e \in 2\mathbb{Z}$, $e = 2k$ for some $k \in \mathbb{Z}$. Choosing input $n = k \in \mathbb{Z}$ yields $h(k) = 2k = e$. Thus $h$ is onto.

Since $h: \mathbb{Z} \to 2\mathbb{Z}$ is bijective, $|\mathbb{Z}| = |2\mathbb{Z}|$. Because $\mathbb{Z}$ is countable, $2\mathbb{Z}$ is also **countable**. $\blacksquare$

---

## 5. Summary & Exam Practice Checklist

To maximize your performance on VU Midterm and Final Term examinations, ensure you can independently solve these core Lecture 18 problems:

```text
================================================================================
MTH202 LECTURE 18 EXAM REVIEW CHECKLIST
================================================================================
1. COMPOSITION PROOFS:
   • Prove (g ∘ f) is 1-1 given f and g are 1-1.
   • Prove (g ∘ f) is onto given f and g are onto.
   • Prove (g ∘ f)⁻¹ = f⁻¹ ∘ g⁻¹ using two-sided identity cancellation laws.

2. ALGEBRA OF FUNCTIONS:
   • Compute (f+g), (f-g), (f·g), (f/g), and (c·f) for algebraic formulas.
   • State counterexamples showing f+g fails to preserve 1-1 or onto properties.

3. CHARACTERISTIC FUNCTIONS:
   • State the formal definition of χ_A(x).
   • Execute a 4-case exhaustive proof for χ_{A ∪ B}(x) = χ_A(x) + χ_B(x) - χ_A(x)·χ_B(x).

4. CARDINALITY & COUNTABILITY:
   • Define finite set, same cardinality (|A|=|B|), and countable set.
   • Write down the explicit bijection f: Z⁺ → Z mapping positive integers to Z.
================================================================================
```

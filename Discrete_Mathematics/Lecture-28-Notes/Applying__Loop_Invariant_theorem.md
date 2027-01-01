# Applying the Loop Invariant Theorem (Lecture 28)

In Lecture 27, we learned the **Loop Invariant Theorem** in theory. In Lecture 28, we **apply** it to formally prove that three classic algorithms are mathematically correct:
1. **Product Loop** (Multiplication via repeated addition)
2. **Division Algorithm** (Division via repeated subtraction)
3. **Euclidean Algorithm** (Finding the Greatest Common Divisor)

---

## 0. Plain-English Glossary (Read This First!)

Before diving into the proofs, here is what the core symbols and terms actually mean:

| Term / Symbol | Plain-English Meaning |
| :--- | :--- |
| **`gcd(a, b)`** | **Greatest Common Divisor** — the biggest number that divides both $a$ and $b$ evenly (zero remainder). Example: $\gcd(12, 18) = 6$. |
| **`lemma`** | A **helper theorem** — a small, proven math fact kept in your pocket solely to help prove a bigger theorem. |
| **`I(n)`** | The **Loop Invariant** (a "promise" that stays True) after the loop has run $n$ times. |
| **`G`** | The **Guard** — the condition inside `while (G)` that decides whether the loop keeps running or stops. |
| **`\land`** | Logical **AND**. |
| **`\implies`** | Logical **IMPLIES** (*"guarantees that..."*). |
| **`I(k) \land G \implies I(k+1)`** | *"If the promise is True right now **AND** the loop runs one more time, then the promise will **still** be True after that run."* |

---

## High-Weightage Exam Focus Areas

1. **Defining $I(n)$:** The loop invariant is *never* written inside the algorithm code—you must define it yourself.
2. **The 4-Step Proof Blueprint:** Every proof follows the exact same mechanical pattern:
   * **Basis:** Prove $I(0)$ is True before the loop starts.
   * **Inductive:** Prove $I(k) \land G \implies I(k+1)$ (one more run keeps the promise alive).
   * **Eventual Falsity of Guard:** Prove the loop **stops** after a finite number of steps (no infinite loop).
   * **Post-condition:** Combine *"Guard is False"* + *"$I(n)$ is True"* to get the final required output.
3. **Tracing $\gcd(330, 156)$** and knowing the **GCD Lemma**: $\gcd(a, b) = \gcd(b, r)$.

---

## 1. Why Prove Correctness Analytically?

* **Syntax errors** are caught immediately by the compiler.
* **Logical errors** are sneaky—a program can compile and run cleanly while still producing wrong answers.
* Software companies hire **testing teams** to run thousands or millions of test inputs. However, because possible inputs are effectively unlimited, testing is slow, expensive, and **cannot guarantee** a bug-free program (which is why major software still releases bug-fix updates).
* **Analytical verification** (like the Loop Invariant Theorem) aims to *mathematically prove* once that an algorithm works for **every** valid input.

---

## 2. Proof #1: The Product Loop (Repeated Addition)

### The Algorithm
* **Pre-condition:** $m$ is a **non-negative integer**, and $x$ is a **real number**.
* **Initialization:** `i := 0`, `product := 0`
* **Loop:**
```text
while (i != m)              // Guard G: i != m
    product := product + x
    i := i + 1
end while
```
* **Post-condition:** $\text{product} = m \cdot x$

> **Exam Trap:** Why must $m$ be an *integer*? If $m = 7.3$, `i` jumps $0 \to 1 \to 2 \to \dots \to 7 \to 8$ and **never** equals $7.3$. The guard `i != m` stays True forever, creating an **infinite loop**!

### Quick Trace ($m = 5,\; x = 2.5$)
| Iteration | `i` | `product` |
| :---: | :---: | :---: |
| 0 (Start) | 0 | 0 |
| 1 | 1 | 2.5 |
| 2 | 2 | 5.0 |
| 3 | 3 | 7.5 |
| 4 | 4 | 10.0 |
| 5 (Stop) | **5** | **12.5** |

### Loop Invariant
$$I(n): \quad i = n \;\land\; \text{product} = n \cdot x$$

### The 4-Step Proof
1. **Basis ($I(0)$):** Substitute $n = 0$: $i = 0$ and $\text{product} = 0 \cdot x = 0$. This matches the initialization before the loop starts. **True!**
2. **Inductive ($I(k) \land G \implies I(k+1)$):**
   * Assume $i_{\text{old}} = k$ and $\text{product}_{\text{old}} = k \cdot x$.
   * After `product := product + x`:
     $$\text{product}_{\text{new}} = \text{product}_{\text{old}} + x = kx + x = (k + 1)x$$
   * After `i := i + 1`:
     $$i_{\text{new}} = i_{\text{old}} + 1 = k + 1$$
   * Therefore, **$I(k+1)$ is True!**
3. **Eventual Falsity of Guard:** `i` starts at $0$ and increases by $1$ every iteration. Since $m$ is a finite non-negative integer, after exactly $m$ iterations `i` equals $m$, making `i != m` **False**. The loop terminates.
4. **Correctness of Post-condition:** When the loop stops, $n = m$ and $I(m)$ is True, which gives $\text{product} = m \cdot x$. **Proved!** $\blacksquare$

---

## 3. Proof #2: The Division Algorithm (Repeated Subtraction)

### The Algorithm
* **Pre-condition:** $a$ is a non-negative integer, and $d$ is a positive integer.
* **Initialization:** `r := a`, `q := 0`
* **Loop:**
```text
while (r >= d)              // Guard G: r >= d
    r := r - d
    q := q + 1
end while
```
* **Post-condition:** $a = q \cdot d + r$ and $0 \le r < d$.

### Loop Invariant
$$I(n): \quad r = a - n \cdot d \ge 0 \;\land\; n = q$$

### The 4-Step Proof
1. **Basis ($I(0)$):** Substitute $n = 0$: $r = a - 0 \cdot d = a \ge 0$ and $0 = q$. This matches the initialization. **True!**
2. **Inductive ($I(k) \land G \implies I(k+1)$):**
   * Assume $r_{\text{old}} = a - kd \ge 0$, $k = q_{\text{old}}$, and the guard $r_{\text{old}} \ge d$ is True.
   * After `r := r - d`:
     $$r_{\text{new}} = r_{\text{old}} - d = (a - kd) - d = a - (k + 1)d$$
     *(Since $r_{\text{old}} \ge d$, we also know $r_{\text{new}} \ge 0$.)*
   * After `q := q + 1`:
     $$q_{\text{new}} = q_{\text{old}} + 1 = k + 1$$
   * Therefore, **$I(k+1)$ is True!**
3. **Eventual Falsity of Guard:** Each iteration subtracts a positive integer $d$ from $r$. Thus $r$ forms a strictly decreasing sequence and must eventually drop **below $d$**, making `r >= d` **False**.
4. **Correctness of Post-condition:** When the loop stops at iteration $n$, both $G$ is False ($r < d$) and $I(n)$ is True ($r = a - nd \ge 0$ and $n = q$).
   * Replace $n$ with $q$: $r = a - qd \implies \mathbf{a = qd + r}$.
   * Combine $r \ge 0$ and $r < d \implies \mathbf{0 \le r < d}$. **Proved!** $\blacksquare$

---

## 4. Proof #3: The Euclidean Algorithm (Finding GCD)

### Example First: $\gcd(330, 156)$
Repeatedly divide the previous divisor by the remainder until the remainder hits $0$. The **last non-zero divisor** is the GCD:
* $330 = 156(2) + 18$
* $156 = 18(8) + 12$
* $18 = 12(1) + \mathbf{6}$
* $12 = 6(2) + 0$ *(remainder is $0$, stop!)*

Therefore, **$\gcd(330, 156) = 6$**.

### The Key Lemma
If $a$ and $b$ are integers with $b \ne 0$, and $a = q \cdot b + r$ (where $q, r$ are non-negative integers), then:
$$\gcd(a, b) = \gcd(b, r)$$

### The Algorithm
* **Pre-condition:** $A$ and $B$ are integers with $A > B \ge 0$.
* **Initialization:** `a := A`, `b := B`
* **Loop:**
```text
while (b != 0)              // Guard G: b != 0
    r := a mod b            // remainder when a is divided by b
    a := b
    b := r
end while
```
* **Post-condition:** $a = \gcd(A, B)$

### Loop Invariant
$$I(n): \quad \gcd(a, b) = \gcd(A, B) \;\land\; 0 \le b < a$$
*(Here $n$ simply counts how many iterations have happened.)*

### The 4-Step Proof
1. **Basis ($I(0)$):** Initially $a = A$ and $b = B$, so $\gcd(a, b) = \gcd(A, B)$ and $0 \le B < A$ (directly from the pre-condition). **True!**
2. **Inductive ($I(k) \land G \implies I(k+1)$):**
   * Assume $\gcd(a_{\text{old}}, b_{\text{old}}) = \gcd(A, B)$ and $0 \le b_{\text{old}} < a_{\text{old}}$.
   * Statement 1 sets $r_{\text{new}} = a_{\text{old}} \bmod b_{\text{old}}$, so $a_{\text{old}} = b_{\text{old}} q + r_{\text{new}}$ with $0 \le r_{\text{new}} < b_{\text{old}}$.
   * By the **GCD Lemma**:
     $$\gcd(b_{\text{old}}, r_{\text{new}}) = \gcd(a_{\text{old}}, b_{\text{old}}) = \gcd(A, B)$$
   * Statements 2 & 3 set $a_{\text{new}} = b_{\text{old}}$ and $b_{\text{new}} = r_{\text{new}}$.
   * Substituting these gives:
     $$\gcd(a_{\text{new}}, b_{\text{new}}) = \gcd(A, B) \;\land\; 0 \le b_{\text{new}} < a_{\text{new}}$$
   * Therefore, **$I(k+1)$ is True!**
3. **Eventual Falsity of Guard:** Each iteration replaces $b$ with a strictly smaller non-negative remainder ($r < b$). Since $b$ keeps decreasing and cannot go below $0$, it must eventually hit **$0$**, making `b != 0` **False**.
4. **Correctness of Post-condition:** When the loop stops, $b = 0$ and $\gcd(a, b) = \gcd(A, B)$. Since $\gcd(a, 0) = a$, we get **$a = \gcd(A, B)$**. **Proved!** $\blacksquare$

---

## Lecture Wrap-Up & Reality Check
* Proving even small algorithms analytically takes significant effort. Because of this, analytical verification of huge real-world software is still an active research area, and the software industry continues to rely heavily on testing teams.
* **Next Topic (Lecture 29):** **Combinatorics**!

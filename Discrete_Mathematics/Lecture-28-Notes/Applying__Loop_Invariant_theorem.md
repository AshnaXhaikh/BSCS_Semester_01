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
| `gcd(a, b)` | **Greatest Common Divisor** — the biggest number that divides both $a$ and $b$ evenly (zero remainder). Example: $\gcd(12, 18) = 6$. |
| `lemma` | A **helper theorem** — a small, proven math fact kept in your pocket solely to help prove a bigger theorem. |
| $I(n)$ | The **Loop Invariant** (a "promise" that stays True) after the loop has run $n$ times. |
| $G$ | The **Guard** — the condition inside `while (G)` that decides whether the loop keeps running or stops. |
| $\land$ | Logical **AND**. |
| $\implies$ | Logical **IMPLIES** (*"guarantees that..."*). |
| $I(k) \land G \implies I(k+1)$ | *"If the promise is True right now AND the loop runs one more time, then the promise will still be True after that run."* |

---

## High-Weightage Exam Focus Areas

1. **Defining** $I(n)$: The loop invariant is *never* written inside the algorithm code—you must define it yourself.
2. **The 4-Step Proof Blueprint:** Every proof follows the exact same mechanical pattern:
   - **Basis:** Prove $I(0)$ is True before the loop starts.
   - **Inductive:** Prove $I(k) \land G \implies I(k+1)$ (one more run keeps the promise alive).
   - **Eventual Falsity of Guard:** Prove the loop **stops** after a finite number of steps (no infinite loop).
   - **Post-condition:** Combine *"Guard is False"* + $I(n)$ is True to get the final required output.
3. **Tracing** $\gcd(330, 156)$ and knowing the **GCD Lemma**: $\gcd(a, b) = \gcd(b, r)$.

---

## 1. Why Prove Correctness Analytically?

- **Syntax errors** are caught immediately by the compiler.
- **Logical errors** are sneaky—a program can compile and run cleanly while still producing wrong answers.
- Software companies hire **testing teams** to run thousands or millions of test inputs. However, because possible inputs are effectively unlimited, testing is slow, expensive, and **cannot guarantee** a bug-free program (which is why major software still releases bug-fix updates).
- **Analytical verification** (like the Loop Invariant Theorem) aims to *mathematically prove* once that an algorithm works for **every** valid input.

---

## 2. Proof #1: The Product Loop (Repeated Addition)

### The Algorithm

- **Pre-condition:** $m$ is a **non-negative integer**, and $x$ is a **real number**.
- **Initialization:** `i := 0`, `product := 0`
- **Loop:**

```text
while (i != m)              // Guard G: i != m
    product := product + x
    i := i + 1
end while
```

- **Post-condition:** $\text{product} = m \cdot x$

> [!WARNING]
> **Exam Trap:** Why must $m$ be an *integer*? If $m = 7.3$, `i` jumps $0 \to 1 \to 2 \to \dots \to 7 \to 8$ and **never** equals $7.3$. The guard `i != m` stays True forever, creating an **infinite loop**!

### Quick Trace ($m = 5,\; x = 2.5$)

| Iteration | `i` | `product` |
| :---: | :---: | :---: |
| 0 (Start) | 0 | 0 |
| 1 | 1 | 2.5 |
| 2 | 2 | 5.0 |
| 3 | 3 | 7.5

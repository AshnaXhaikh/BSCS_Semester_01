# Methods of Proof: The Direct Method

This lecture introduces **Methods of Proof** in Discrete Mathematics, shifting from Mathematical Induction to general proof techniques—specifically focusing on the **Direct Method**.

---

## High-Weightage Concepts (Exam Focus)

If you are prioritizing what to master first, focus heavily on these areas:

1. **The Direct Proof Blueprint:** Starting by assuming $p$ is true, translating it using formal definitions, and algebraically showing $q$ must be true.
2. **Core Number Definitions:** You must memorize the exact algebraic forms for **even** ($2k$), **odd** ($2k+1$), **rational** ($a/b, b \neq 0$), and **divisibility** ($d \mid n \iff n = dk$). Almost every proof question depends on these.
3. **General Proof vs. Example (Common Exam Trap):** Never prove a "for all" statement using a specific number (e.g., testing $n=2$ or $n=4$). Only use a single example when a question specifically asks to prove *"there exists..."* (an existential statement).
4. **Transitivity & Linearity of Divisibility:** Proving $a \mid b \land b \mid c \implies a \mid c$ and $a \mid b \land a \mid c \implies a \mid (b + c)$ are classic exam questions.

---

## 1. Overview: Methods of Proof

In mathematics, most theorems are implications of the form **"If $p$, then $q$"** ($p \implies q$). There are two main ways to prove them:

* **Direct Proof:** Covered in this lecture.
* **Indirect Proof:** Includes:
  * *Proof by Contraposition* (proving $\sim q \implies \sim p$).
  * *Proof by Contradiction*.

### Why the Direct Method Works

Looking at the truth table for $p \implies q$, the *only* time the statement is false is when **$p$ is true and $q$ is false**.

To prove $p \implies q$ directly, you simply **assume $p$ is true** and use definitions and algebra to prove that **$q$ must also be true**—showing the "true $\implies$ false" case can never happen.

---

## 2. Essential Definitions to Memorize

Every direct proof relies on rewriting words into math using these definitions:

| Term | Algebraic Definition | Example |
| :--- | :--- | :--- |
| **Even** | $n = 2k$ (for some integer $k$) | $6 = 2(3)$ |
| **Odd** | $n = 2k + 1$ (for some integer $k$) | $7 = 2(3) + 1$ |
| **Prime** | $n > 1$, and if $n = rs$, then either $r = 1$ or $s = 1$ | $7$ |
| **Composite** | $n > 1$, and $n = rs$ where $r \neq 1$ and $s \neq 1$ | $8 = 2 \times 4$ |
| **Rational** | $r = \frac{a}{b}$ (where $a, b$ are integers and $b \neq 0$) | $\frac{3}{4}, 3 = \frac{3}{1}$ |
| **Divides ($d \mid n$)** | $n = dk$ (for some integer $k$, with $d \neq 0$) | $3 \mid 6$ because $6 = 3(2)$ |
| **Perfect Square** | $n = k^2$ (for some integer $k$) | $16 = 4^2$ |

---

## 3. Worked Examples (Even & Odd)

### Example 1: Sum of two odd integers is even

* **Assume:** $m$ and $n$ are odd. So $m = 2k + 1$ and $n = 2l + 1$ (use different variables $k$ and $l$ so you don't assume $m = n$).
* **Add them:**

$$
m + n = (2k + 1) + (2l + 1) = 2k + 2l + 2 = 2(k + l + 1)
$$

* Since $k + l + 1$ is an integer, $m + n$ has the form $2 \times (\text{integer})$, so it is **even**.

### Example 2: If $n$ is even, then $(-1)^n = 1$

* **Assume:** $n$ is even, so $n = 2k$.
* **Substitute:**

$$
(-1)^n = (-1)^{2k} = \left((-1)^2\right)^k = (1)^k = 1
$$

* *(Trap to avoid: Don't just plug in $n=2$ or $n=4$; you must use $n = 2k$.)*

### Example 3: Product of an even and an odd integer is even

* **Assume:** $m = 2k$ (even) and $n = 2l + 1$ (odd).
* **Multiply:**

$$
m \cdot n = 2k(2l + 1) = 2\big(k(2l + 1)\big) = 2r
$$

* Since $r = k(2l + 1)$ is an integer, $mn$ is **even**.

### Example 4: The square of an even integer is even

* **Assume:** $n = 2k$.
* **Square it:**

$$
n^2 = (2k)^2 = 4k^2 = 2(2k^2) = 2p
$$

* Since $p = 2k^2$ is an integer, $n^2$ is **even**.

### Example 5: If $n$ is odd, then $n^3 + n$ is even

* **Assume:** $n = 2k + 1$.
* **Factor and substitute:**

$$
n^3 + n = n(n^2 + 1) = (2k + 1)\big((2k + 1)^2 + 1\big)
$$

$$
= (2k + 1)(4k^2 + 4k + 2) = 2(2k + 1)(2k^2 + 2k + 1)
$$

* Since $2$ is factored out, $n^3 + n$ is **even**.

### Example 6: If the sum of two integers is even, so is their difference

* **Assume:** $m + n$ is even, so $m + n = 2k \implies m = 2k - n$.
* **Substitute into $m - n$:**

$$
m - n = (2k - n) - n = 2k - 2n = 2(k - n) = 2r
$$

* Since $r = k - n$ is an integer, $m - n$ is **even**.

---

## 4. Worked Examples (Rational Numbers)

### Example 7: Sum of two rational numbers is rational

* **Assume:** $r = \frac{a}{b}$ and $s = \frac{c}{d}$ (where $a,b,c,d$ are integers, and $b \neq 0, d \neq 0$).
* **Add them:**

$$
r + s = \frac{a}{b} + \frac{c}{d} = \frac{ad + bc}{bd} = \frac{p}{q}
$$

* Here $p = ad + bc$ is an integer, and $q = bd$ is a non-zero integer (since neither $b$ nor $d$ is zero). Thus $r + s$ is **rational**.

### Example 8: Between any two distinct rational numbers, there is another rational number

* **Assume:** $r$ and $s$ are rational with $r < s$.
* **Build the midpoint:**
  1. Add $r$ to both sides: $2r < r + s \implies r < \frac{r + s}{2}$.
  2. Add $s$ to both sides: $r + s < 2s \implies \frac{r + s}{2} < s$.
* **Combine:**

$$
r < \frac{r + s}{2} < s
$$

* Since $r$ and $s$ are rational, their sum divided by $2$ ($x = \frac{r+s}{2}$) is also **rational**. *(This also proves there are infinitely many rational numbers between any two rational numbers, since you can keep repeating this step forever.)*

---

## 5. Worked Examples (Divisibility)

### Example 9: Transitivity — If $a \mid b$ and $b \mid c$, then $a \mid c$

* **Assume:** $b = ar$ and $c = bs$ for some integers $r, s$.
* **Substitute $b$ into $c$:**

$$
c = (ar)s = a(rs) = ak \quad (\text{where } k = rs \text{ is an integer})
$$

* Therefore, $a \mid c$.

### Example 10: If $a \mid b$ and $a \mid c$, then $a \mid (b + c)$

* **Assume:** $b = ar$ and $c = as$ for some integers $r, s$.
* **Add them:**

$$
b + c = ar + as = a(r + s) = ak \quad (\text{where } k = r + s \text{ is an integer})
$$

* Therefore, $a \mid (b + c)$.

### Example 11: Sum of three consecutive integers is divisible by $3$

* **Represent them generally:** $n, (n+1), (n+2)$.
* **Add them:**

$$
n + (n + 1) + (n + 2) = 3n + 3 = 3(n + 1)
$$

* Since $3$ is factored out, the sum is divisible by $3$.

---

## 6. Proof by Example (Existential Statements)

When a statement says **"There exists..."**, you *do* only need one valid example to prove it true.

* **Example 12:** *Prove there is an integer $n > 5$ such that $2^n - 1$ is prime.*
  * Try $n = 6$: $2^6 - 1 = 63$ (not prime, since $63 = 7 \times 9$).
  * Try $n = 7$: $2^7 - 1 = 128 - 1 = 127$. Since $127$ is prime, the statement is **proved**.

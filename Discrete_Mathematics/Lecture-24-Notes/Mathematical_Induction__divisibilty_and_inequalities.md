# Mathematical Induction: Divisibility & Inequalities

This lecture covers two major applications of **Mathematical Induction** in Discrete Mathematics:

1. **Proving Divisibility Properties** (showing an expression is divisible by a number or another expression).
2. **Proving Inequalities** (showing one side is always less than or greater than the other).

Every proof follows the exact same two-step blueprint:

- **Basis Step:** Show the statement works for the starting value of $n$ (usually $n=1, 2,$ or $3$, depending on the problem).
- **Inductive Step:** Assume the statement is true for $n = k$ (this is your *Inductive Hypothesis*), and then use algebra to prove it is true for $n = k + 1$.

---

## Part 1: Proving Divisibility

### What Does "Divisible" Mean?

To say "$n$ is divisible by $d$" (written as $d \mid n$, where $d \neq 0$) simply means $n$ is a multiple of $d$. Formally:

$$
n = d \cdot q \quad \text{for some integer } q
$$

- For example, $3 \mid 15$ because $15 = 3 \times 5$.
- In induction proofs, your main goal in the $k+1$ step is to manipulate the expression until you can **factor out $d$** (like writing it as $3 \times (\text{some integer})$).

---

### Example 1: $n^3 - n$ is divisible by $3$ (for positive integers $n \ge 1$)

- **Basis Step ($n=1$):** $1^3 - 1 = 0$. Since $0 = 3 \times 0$, $0$ is divisible by $3$. (True)
- **Inductive Hypothesis ($n=k$):** Assume $k^3 - k$ is divisible by $3$, so:

$$
k^3 - k = 3q \quad \text{--- (Eq. 1)}
$$

- **Prove for $n=k+1$:** Expand $(k+1)^3 - (k+1)$:

$$
(k^3 + 3k^2 + 3k + 1) - k - 1 = k^3 + 3k^2 + 2k
$$

  - **The Trick:** We want to pull out $k^3 - k$ so we can use Eq. 1. To do that without changing the value, add and subtract $k$ (turning $+2k$ into $-k + 3k$):

$$
(k^3 - k) + 3k^2 + 3k
$$

  - Substitute $k^3 - k = 3q$:

$$
3q + 3k^2 + 3k = 3(q + k^2 + k)
$$

  - Since $3$ is factored out, it is divisible by $3$. **Proved!**

---

### Example 2: $2^{2n} - 1$ is divisible by $3$ (for $n \ge 1$)

- **Basis Step ($n=1$):** $2^{2(1)} - 1 = 4 - 1 = 3$, which is divisible by $3$. (True)
- **Inductive Hypothesis ($n=k$):** Assume $2^{2k} - 1 = 3q$.
- **Prove for $n=k+1$:** Start with $2^{2(k+1)} - 1$:

$$
2^{2k+2} - 1 = 2^{2k} \cdot 2^2 - 1 = 4 \cdot 2^{2k} - 1
$$

  - **The Trick:** Rewrite $4$ as $(3 + 1)$ so we can isolate $2^{2k} - 1$:

$$
(3 + 1) \cdot 2^{2k} - 1 = 3 \cdot 2^{2k} + (2^{2k} - 1)
$$

  - Substitute $2^{2k} - 1 = 3q$:

$$
3 \cdot 2^{2k} + 3q = 3(2^{2k} + q)
$$

  - Since $3$ is factored out, it is divisible by $3$. **Proved!**

---

### Example 3: Product of two consecutive positive integers is divisible by $2$

Two consecutive integers can be written as $n$ and $n+1$, so we need to prove $n(n+1)$ is divisible by $2$.

- **Basis Step ($n=1$):** $1(1+1) = 2$, which is divisible by $2$.
- **Inductive Hypothesis ($n=k$):** Assume $k(k+1) = 2q$.
- **Prove for $n=k+1$:** Expand $(k+1)(k+2)$:

$$
(k+1)(k+2) = k(k+1) + 2(k+1)
$$

  - Substitute $k(k+1) = 2q$:

$$
2q + 2(k+1) = 2(q + k + 1)
$$

  - Since $2$ is factored out, it is divisible by $2$. **Proved!** *(Note: In everyday logic, this is obvious because out of any two consecutive numbers, one must be even!)*

---

### Example 4: $n^3 - n$ is divisible by $6$ (for $n \ge 2$)

- **Basis Step ($n=2$):** $2^3 - 2 = 8 - 2 = 6$, which is divisible by $6$.
- **Inductive Hypothesis ($n=k$):** Assume $k^3 - k = 6q$.
- **Prove for $n=k+1$:** Just like Example 1, expanding and rearranging gives:

$$
(k^3 - k) + 3k^2 + 3k = (k^3 - k) + 3k(k+1)
$$

  - Substitute $k^3 - k = 6q$:

$$
6q + 3k(k+1)
$$

  - **The Trick:** From Example 3, we already know $k(k+1)$ is divisible by $2$, so we can write $k(k+1) = 2r$:

$$
6q + 3(2r) = 6q + 6r = 6(q + r)
$$

  - Since $6$ is factored out, it is divisible by $6$. **Proved!**

---

### Example 5: $x^n - y^n$ is divisible by $x - y$ (for $n \ge 1, x \neq y$)

- **Basis Step ($n=1$):** $x^1 - y^1 = x - y$, which is divisible by itself.
- **Inductive Hypothesis ($n=k$):** Assume $x^k - y^k$ is divisible by $x - y$.
- **Prove for $n=k+1$:** Start with $x^{k+1} - y^{k+1} = x^k \cdot x - y^k \cdot y$.
  - **The Trick:** Add and subtract $xy^k$ in the middle so we can factor out $x^k - y^k$:

$$
x^k \cdot x - xy^k + xy^k - y^k \cdot y
$$

  - Group the first two terms (factor out $x$) and the last two terms (factor out $y^k$):

$$
x(x^k - y^k) + y^k(x - y)
$$

  - The first term is divisible by $(x - y)$ by our hypothesis, and the second term explicitly contains $(x - y)$. The sum of two terms divisible by $(x - y)$ is also divisible by $(x - y)$. **Proved!**

---

## Part 2: Proving Inequalities

### Key Inequality Rules to Remember

Unlike equations (where you must always do the exact same thing to both sides), inequalities follow these rules:

1. Adding or subtracting the same number on both sides keeps the inequality valid.
2. Multiplying/dividing by a **positive** number keeps the inequality sign the same.
3. Multiplying/dividing by a **negative** number **flips** the inequality sign (e.g., $\le$ becomes $\ge$).
4. **The "Bigger Side" Trick:** If $A < B$, you can make the bigger side ($B$) even bigger, and the inequality stays true (e.g., $x < y \implies x < y + 2$). Similarly, you can drop a positive term from the bigger side to show it's still $\ge$ the smaller side.

---

### Example 6: $2n + 1 < 2^n$ (for all integers $n \ge 3$)

- **Basis Step ($n=3$):**
  - LHS: $2(3) + 1 = 7$
  - RHS: $2^3 = 8$
  - Clearly $7 < 8$. (True)
- **Inductive Hypothesis ($n=k$):** Assume $2k + 1 < 2^k$.
- **Prove for $n=k+1$:** We want to show $2(k+1) + 1 < 2^{k+1}$. Start with the LHS:

$$
2(k+1) + 1 = (2k + 1) + 2
$$

  - Replace $(2k+1)$ with the larger value $2^k$ (from our hypothesis):

$$
(2k + 1) + 2 < 2^k + 2
$$

  - Now, since $k \ge 3$, we know $2^k$ is definitely bigger than $2$. So replace $2$ with the larger value $2^k$:

$$
2^k + 2 < 2^k + 2^k = 2 \cdot 2^k = 2^{k+1}
$$

  - Putting the chain together: $2(k+1) + 1 < 2^{k+1}$. **Proved!**

---

### Example 7: $1 + nx \le (1 + x)^n$ (Bernoulli's Inequality, for $x > -1$ and $n \ge 2$)

- **Basis Step ($n=2$):**
  - LHS: $1 + 2x$
  - RHS: $(1 + x)^2 = 1 + 2x + x^2$
  - Since $x^2$ is always $\ge 0$, $1 + 2x \le 1 + 2x + x^2$. (True)
- **Inductive Hypothesis ($n=k$):** Assume $1 + kx \le (1 + x)^k$.
- **Prove for $n=k+1$:** We want to show $1 + (k+1)x \le (1 + x)^{k+1}$.
  - Notice that we are given $x > -1$, which means $1 + x > 0$ (it is positive).
  - Because it's positive, we can multiply both sides of our hypothesis by $(1 + x)$ without flipping the sign:

$$
(1 + x)(1 + kx) \le (1 + x)(1 + x)^k
$$

  - Simplify both sides:

$$
1 + kx + x + kx^2 \le (1 + x)^{k+1}
$$

$$
1 + (k+1)x + kx^2 \le (1 + x)^{k+1}
$$

  - Since $k \ge 2$ and $x^2 \ge 0$, the term $kx^2$ is non-negative. If we drop it from the left side, the left side only gets smaller (or stays equal), so the inequality stays true:

$$
1 + (k+1)x \le (1 + x)^{k+1}
$$

  - **Proved!**

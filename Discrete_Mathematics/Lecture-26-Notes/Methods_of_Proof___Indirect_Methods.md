# Methods of Proof: Indirect Methods (Contradiction & Contraposition)

This lecture covers the two **Indirect Methods of Proof** in Discrete Mathematics:

1. **Proof by Contradiction** (assume the statement is *false*, then show it leads to an impossible/absurd result).
2. **Proof by Contraposition** (instead of proving $p \implies q$, prove its logically equivalent contrapositive: $\sim q \implies \sim p$).

---

## High-Weightage Concepts (Exam Focus)

If you are prioritizing what to study first for exams, focus heavily on these areas:

1. **Proving $\sqrt{2}$ is Irrational:** One of the most classic, high-frequency exam questions in Discrete Mathematics. Make sure you know the exact setup ("lowest terms / no common factors") and the final contradiction (both $m$ and $n$ turn out to be even).
2. **Infinitely Many Primes (Euclid's Proof):** Constructing $N = (p_1 p_2 \cdots p_n) + 1$ and using the prime divisibility lemma ($p \mid a \implies p \nmid (a+1)$) is a very common theory/proof question.
3. **Writing the Negation of an Implication:** To use *Contradiction* on $p \implies q$, you must assume **$p$ is True AND $q$ is False**.
4. **Knowing When to Use Contraposition:** Whenever a problem says *"If $n^2$ is even, then $n$ is even"* or *"If $3n+2$ is odd, then $n$ is odd"*, rewriting it backwards ($\sim q \implies \sim p$) turns a difficult problem into a short, direct algebra proof.

---

## Quick Comparison: Proof Blueprints (for $p \implies q$)

| Method | Start by Assuming | Goal / What You Reach |
| :--- | :--- | :--- |
| **Direct** | $p$ is **True** | Show $q$ is **True** |
| **Contradiction** | $p$ is **True** **AND** $q$ is **False** | Hit an **impossible result** (contradiction) |
| **Contraposition** | $\sim q$ (NOT $q$) | Show $\sim p$ (NOT $p$) |

* **Key Difference:** *Contraposition* starts with $\sim q$ and works calmly toward $\sim p$. *Contradiction* assumes **both** $p$ and $\sim q$ together and crashes them into each other until something breaks.

---

## Part 1: Proof by Contradiction

### The Blueprint
1. **Suppose** the statement to be proved is **False**.
   * *For an implication $p \implies q$:* Assuming it is false means assuming **$p$ is True AND $q$ is False**.
2. Use definitions, logic, and algebra to show this assumption leads to a **logical contradiction** (something impossible, like *"5 is even"* or *"a prime number divides 1"*).
3. Conclude that the assumption was wrong, so the original statement **must be True**.

### Example 1: There is no greatest integer
* **Assume false:** Suppose there *is* a greatest integer, call it $n$. (So every integer is $\le n$.)
* **Build a bigger one:** Let $m = n + 1$.
  * Since $n$ and $1$ are integers, $m$ is also an integer.
  * Clearly, $m > n$.
* **Contradiction:** We assumed $n$ was the greatest integer, yet we found a larger integer $m$.
* **Conclusion:** There is no greatest integer. **Proved!**

### Example 2: If $n^2$ is even, then $n$ is even
* **Assume false:** Suppose $n^2$ is even **AND** $n$ is **not** even (i.e., $n$ is odd).
* **Use definition of odd:** Since $n$ is odd, $n = 2k + 1$ for some integer $k$.
* **Square it:**

$$
n^2 = (2k + 1)^2 = 4k^2 + 4k + 1 = 2(2k^2 + 2k) + 1 = 2r + 1
$$

* **Contradiction:** This shows $n^2$ is **odd**, which contradicts our assumption that $n^2$ is **even**.
* **Conclusion:** If $n^2$ is even, then $n$ must be even. **Proved!**

### Example 3: If $n$ is an integer and $n^3 + 5$ is odd, then $n$ is even
* **Assume false:** Suppose $n^3 + 5$ is odd **AND** $n$ is **odd**.
* **Deduce parity of $n^3$:**
  * If $n$ is odd, then $n^2 = n \cdot n$ is odd ($\text{odd} \times \text{odd} = \text{odd}$).
  * Therefore $n^3 = n^2 \cdot n$ is also odd.
* **Subtract to eliminate the variable $n^3$:** Since the difference of two odd numbers is always even:

$$
(n^3 + 5) - n^3 = \text{even}
$$

* **Contradiction:** $(n^3 + 5) - n^3 = 5$, which claims **$5$ is even**—impossible!
* **Conclusion:** $n$ must be even. **Proved!**

### Example 4: Sum of two odd integers is even
*(Same problem as in Direct Proofs, illustrating that one theorem can be proved multiple ways.)*

* **Assume false:** Suppose $n$ and $m$ are odd, **AND** $n + m$ is **not** even.
* **Substitute:** Let $n = 2p + 1$ and $m = 2q + 1$.

$$
n + m = (2p + 1) + (2q + 1) = 2p + 2q + 2 = 2(p + q + 1)
$$

* **Contradiction:** We assumed $n + m$ is not even, but it came out to $2 \times (\text{integer})$, which is **even**. **Proved!**

### Example 5: Sum of a rational number and an irrational number is irrational
* **Assume false:** Suppose $r$ is rational, $s$ is irrational, **AND** $r + s$ is **rational**.
* **Use definitions:**

$$
r = \frac{a}{b} \quad \text{and} \quad r + s = \frac{c}{d} \quad (b \neq 0, d \neq 0)
$$

* **Solve for $s$:**

$$
\frac{a}{b} + s = \frac{c}{d} \implies s = \frac{c}{d} - \frac{a}{b} = \frac{bc - ad}{bd}
$$

* **Contradiction:** Since $bc - ad$ and $bd$ ($bd \neq 0$) are integers, $s$ is written as a fraction of integers—meaning $s$ is **rational**. This contradicts our assumption that $s$ is **irrational**. **Proved!**

### Example 6: $\sqrt{2}$ is irrational *(High Weightage!)*
* **Assume false:** Suppose $\sqrt{2}$ is **rational**.
  * Write $\sqrt{2} = \frac{m}{n}$ in **lowest terms**—meaning integers $m$ and $n$ have **no common factors** (we already cancelled out any common factors).
* **Square both sides:**

$$
2 = \frac{m^2}{n^2} \implies m^2 = 2n^2
$$

* **First deduction:** Since $m^2 = 2n^2$, $m^2$ is **even**. By Example 2, **$m$ must be even**.
  * So we can write $m = 2k$ for some integer $k$.
* **Substitute $m = 2k$ back in:**

$$
(2k)^2 = 2n^2 \implies 4k^2 = 2n^2 \implies n^2 = 2k^2
$$

* **Second deduction:** Since $n^2 = 2k^2$, $n^2$ is **even**. Therefore, **$n$ must be even**.
* **Contradiction:** Both $m$ and $n$ are even, which means they share **$2$ as a common factor**. This contradicts our assumption that $\frac{m}{n}$ was in lowest terms with *no* common factors.
* **Conclusion:** $\sqrt{2}$ is irrational. **Proved!**

### Example 7: $6 - 7\sqrt{2}$ is irrational
*(Using the already-proved fact that $\sqrt{2}$ is irrational.)*

* **Assume false:** Suppose $6 - 7\sqrt{2}$ is rational, so $6 - 7\sqrt{2} = \frac{a}{b}$ ($b \neq 0$).
* **Isolate $\sqrt{2}$:**

$$
7\sqrt{2} = 6 - \frac{a}{b} = \frac{6b - a}{b} \implies \sqrt{2} = \frac{6b - a}{7b}
$$

* **Contradiction:** This expresses $\sqrt{2}$ as a quotient of two integers (rational), which is false. **Proved!**

### Example 8: $\sqrt{2} + \sqrt{3}$ is irrational
* **Assume false:** Suppose $\sqrt{2} + \sqrt{3} = \frac{a}{b}$ ($b \neq 0$).
* **Square both sides:**

$$
2 + 3 + 2\sqrt{2}\sqrt{3} = \frac{a^2}{b^2} \implies 5 + 2\sqrt{6} = \frac{a^2}{b^2}
$$

* **Isolate $\sqrt{6}$:**

$$
2\sqrt{6} = \frac{a^2}{b^2} - 5 = \frac{a^2 - 5b^2}{b^2} \implies \sqrt{6} = \frac{a^2 - 5b^2}{2b^2}
$$

* **Contradiction:** This expresses $\sqrt{6}$ as a rational number, contradicting the known fact that $\sqrt{6}$ is irrational. **Proved!**

> **Important Note on Adding Two Irrationals:** The sum of two irrational numbers is **not always** irrational!
> For example, both $(6 - 7\sqrt{2})$ and $(6 + 7\sqrt{2})$ are irrational, yet their sum is:
>
> $$
> (6 - 7\sqrt{2}) + (6 + 7\sqrt{2}) = 12 \quad (\text{rational!})
> $$

### Example 9: If a prime $p$ divides $a$, then $p$ does NOT divide $a + 1$
* **Assume false:** Suppose $p \mid a$ **AND** $p \mid (a + 1)$.
* **Use definition of divisibility:**

$$
a = pr \quad \text{and} \quad a + 1 = ps \quad (\text{for some integers } r, s)
$$

* **Isolate $1$:**

$$
1 = (a + 1) - a = ps - pr = p(s - r)
$$

* **Contradiction:** This means $p \mid 1$. The only integer divisors of $1$ are $1$ and $-1$, but a prime number $p$ is always strictly greater than $1$. **Proved!**

### Example 10: The set of prime numbers is infinite *(High Weightage!)*
* **Assume false:** Suppose there are only **finitely many** prime numbers. List all of them in ascending order:

$$
p_1, p_2, p_3, \dots, p_n \quad (\text{i.e., } 2, 3, 5, 7, \dots, p_n)
$$

* **Construct a new number $N$:** Multiply all primes together and add $1$:

$$
N = (p_1 p_2 p_3 \cdots p_n) + 1
$$

* **Apply the fact:** Every integer greater than $1$ is divisible by some prime number $p$. Since our list contains *all* primes, $p$ must be one of the primes in $p_1, p_2, \dots, p_n$.
* **Contradiction:**
  * Because $p$ is in the list, $p$ divides the product $(p_1 p_2 \cdots p_n)$.
  * By **Example 9**, since $p$ divides the product, $p$ **cannot** divide the product $+ 1$ (which is $N$).
  * So $p$ both divides $N$ and does *not* divide $N$—impossible!
* **Conclusion:** There are infinitely many prime numbers. **Proved!**

---

## Part 2: Proof by Contraposition

### The Blueprint
In logic, an implication is logically equivalent to its contrapositive:

$$
p \implies q \quad \equiv \quad \sim q \implies \sim p
$$

1. Rewrite the statement in the form **"If $p$, then $q$."**
2. Write its **Contrapositive**: **"If NOT $q$, then NOT $p$."**
3. Prove the contrapositive using the **Direct Method** (assume $\sim q$, show $\sim p$).

### Example 11: If $n^2$ is even, then $n$ is even
* **Contrapositive:** *If $n$ is **not** even (odd), then $n^2$ is **not** even (odd).*
* **Direct proof of contrapositive:**
  * Assume $n$ is odd $\implies n = 2k + 1$.
  * Square it:

$$
n^2 = (2k + 1)^2 = 4k^2 + 4k + 1 = 2(2k^2 + 2k) + 1 = 2r + 1
$$

  * Thus $n^2$ is odd ($\sim p$). **Proved!**

### Example 12: If $3n + 2$ is odd, then $n$ is odd
* **Contrapositive:** *If $n$ is **even**, then $3n + 2$ is **even**.*
* **Direct proof of contrapositive:**
  * Assume $n$ is even $\implies n = 2k$.
  * Substitute into $3n + 2$:

$$
3n + 2 = 3(2k) + 2 = 6k + 2 = 2(3k + 1) = 2r
$$

  * Since $r = 3k + 1$ is an integer, $3n + 2$ is even ($\sim p$). **Proved!**

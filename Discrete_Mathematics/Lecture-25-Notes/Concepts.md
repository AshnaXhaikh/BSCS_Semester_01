# MTH202 — Lecture 25: Methods of Proof, Counterexamples & Density of Rational Numbers

---

## 1. Universal and Existential Statements

* **Universal statement:** Claims something is true for **EVERY** element.
$$\forall x \in D,\ P(x)$$


* **To prove:** Show $P(x)$ is true for every $x$.
* **To disprove:** Find just **ONE** counterexample.


* **Existential statement:** Claims something is true for **AT LEAST ONE** element.
$$\exists x \in D,\ P(x)$$


* **To prove:** Find **ONE** example where $P(x)$ is true.
* **To disprove:** Show $P(x)$ is false for **EVERY** element.


* **Important logical rule:**
$$\neg(\forall x,\ P(x)) \equiv \exists x,\ \neg P(x)$$


*Meaning:* The negation of "all are true" is "at least one is false."

---

## 2. Disproof by Counterexample

* **Counterexample:** A specific example that satisfies the original condition but makes the conclusion false.
* **Rule:** **ONE** valid counterexample is enough to disprove a universal statement.

### Worked Examples

1. **Claim:** If $a < b$, then $a^2 < b^2$.
* Choose $a = -5,\ b = -2$ $\rightarrow$ $-5 < -2$ (True).
* But $(-5)^2 = 25$ and $(-2)^2 = 4$ $\rightarrow$ $25 < 4$ (False).
* **Result:** FALSE.


2. **Claim:** $n^2 - n + 11$ is prime for every positive integer $n$.
* Choose $n = 11$ $\rightarrow$ $11^2 - 11 + 11 = 121 = 11 \times 11$ (composite).
* **Result:** FALSE.


3. **Claim:** $\sqrt{x + y} = \sqrt{x} + \sqrt{y}$.
* Choose $x = 9,\ y = 16$.
* $\text{LHS} = \sqrt{25} = 5$, $\text{RHS} = 3 + 4 = 7 \rightarrow 5 \neq 7$.
* **Result:** FALSE.



### Counterexample Checklist

1. Choose specific values.
2. Check the original condition.
3. Calculate both sides or the conclusion.
4. Show the conclusion is false.
5. State that the universal statement is false.

---

## 3. Rational Numbers ($\mathbb{Q}$)

A number is rational if it can be written as a fraction of two integers with a non-zero denominator:

$$r \in \mathbb{Q} \iff r = \frac{a}{b}, \quad a,b \in \mathbb{Z},\ b \neq 0$$

| Rational ($\mathbb{Q}$) | Irrational |
| --- | --- |
| $\frac{1}{2}$, $-\frac{7}{4}$, $5 = \frac{5}{1}$, $0 = \frac{0}{1}$, $0.333\ldots = \frac{1}{3}$ | $\sqrt{2}$, $\pi$ |

---

## 4. Closure Properties of Rational Numbers

Rational numbers are **closed** under basic arithmetic operations (for $r, s \in \mathbb{Q}$):

| Operation | Result | Condition |
| --- | --- | --- |
| Addition | $r + s \in \mathbb{Q}$ | Always |
| Subtraction | $r - s \in \mathbb{Q}$ | Always |
| Multiplication | $rs \in \mathbb{Q}$ | Always |
| Division | $r / s \in \mathbb{Q}$ | $s \neq 0$ |

* **Addition proof:** Let $r = \frac{a}{b}$ and $s = \frac{c}{d}$. Then $r + s = \frac{ad + bc}{bd}$. Since $ad + bc \in \mathbb{Z}$ and $bd \neq 0$, $\boxed{r + s \in \mathbb{Q}}$.
* **Multiplication proof:** $rs = \frac{ac}{bd}$. Since $ac \in \mathbb{Z}$ and $bd \neq 0$, $\boxed{rs \in \mathbb{Q}}$.

---

## 5. Density Property of Rational Numbers

**Theorem:** Between any two distinct rational numbers $r < s$, there exists at least one rational number $x$ such that:

$$\boxed{r < x < s}$$

* **Midpoint Formula:**
$$\boxed{x = \frac{r + s}{2}}$$


* **Example:** Between $\frac{1}{3}$ and $\frac{1}{2}$:
$$x = \frac{\frac{1}{3} + \frac{1}{2}}{2} = \frac{\frac{5}{6}}{2} = \boxed{\frac{5}{12}}$$


Verification: $\frac{4}{12} < \frac{5}{12} < \frac{6}{12}$.

---

## 6. Proof of Density Theorem

Given $r, s \in \mathbb{Q}$ with $r < s$:

1. **Construct midpoint:** $x = \frac{r + s}{2}$.
2. **Prove $x \in \mathbb{Q}$:** Write $r = \frac{a}{b}$, $s = \frac{c}{d}$ ($b, d \neq 0$). Then:
$$x = \frac{ad + bc}{2bd}$$


Both numerator and denominator are integers with $2bd \neq 0$, so $x \in \mathbb{Q}$.
3. **Prove $r < x < s$:**
* From $r < s \implies 2r < r + s \implies r < \frac{r+s}{2} = x$.
* From $r < s \implies r + s < 2s \implies x = \frac{r+s}{2} < s$.
* Therefore, $\boxed{r < x < s}$.



---

## 7. Infinite Density of Rational Numbers

There are **infinitely many** rational numbers between any two distinct rational numbers because you can keep taking midpoints recursively:

$$\frac{1}{3} < \frac{3}{8} < \frac{5}{12} < \frac{11}{24} < \frac{1}{2}$$

---

## 8. Exam Revision Table

| Exam Task | Key Rule / Formula |
| --- | --- |
| Disprove universal statement | One counterexample |
| Prove existential statement | One valid example |
| Rational definition | $\frac{a}{b},\ b \neq 0$ |
| Irrational examples | $\sqrt{2},\ \pi$ |
| Closure operations | $+,\ -,\ \times,\ \div$ ($s \neq 0$) |
| Midpoint formula | $\frac{r + s}{2}$ |
| Density / Infinite density | At least one $\rightarrow$ infinitely many rationals between $r < s$ |

---

## 9. Must-Memorize Summary

1. **Universal** = EVERY (1 counterexample disproves).
2. **Existential** = AT LEAST ONE (1 example proves).
3. **Rational** = Integer / Non-zero integer.
4. **Closure** = Basic operations stay in $\mathbb{Q}$ (divisor $\neq 0$).
5. **Density** = Midpoint $\frac{r+s}{2}$ sits strictly between $r$ and $s$.
6. **Infinite density** = Repeat midpoints forever.

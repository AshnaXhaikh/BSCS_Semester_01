# MTH5101 Calculus 1 — Topic 062: Defining the Derivative Function

## 1. From Pointwise Derivative to Derivative Function

- A derivative **at a specific point** gives the slope of the tangent line at that single point.
- A **derivative function** gives the slope across **all $x$-values** in its domain where the derivative is defined.
- Treating $f'(x)$ as its own function lets you plug in different values of $x$ to find tangent slopes wherever defined.

---

## 2. Formal Definition, Domain, and Differentiability

### Limit Definition

$$f'(x) = \lim_{h \to 0} \frac{f(x + h) - f(x)}{h}$$

### Domain of $f'(x)$

- Because $f'(x)$ is itself a function, it has its own **domain**.
- The domain of $f'(x)$ consists of all $x$ in the domain of $f(x)$ for which the limit above **exists** (is finite).
- Points where the limit does not exist—such as **corners**, **vertical tangents**, or **zeros in a resulting denominator**—are excluded from the domain of $f'(x)$.

### Differentiability

- A function is **differentiable** at $x$ (or on an interval) when its derivative $f'(x)$ exists there.

---

## 3. Worked Examples from the Lecture

### Example 1: Square Root Function

Given:

$$f(x) = \sqrt{x}$$

1. Apply the limit definition:

   $$f'(x) = \lim_{h \to 0} \frac{\sqrt{x + h} - \sqrt{x}}{h}$$

2. Direct substitution gives the $\frac{0}{0}$ indeterminate form, so multiply numerator and denominator by the conjugate $\sqrt{x + h} + \sqrt{x}$:

   $$f'(x) = \lim_{h \to 0} \frac{(\sqrt{x + h} - \sqrt{x})(\sqrt{x + h} + \sqrt{x})}{h(\sqrt{x + h} + \sqrt{x})}$$

3. Simplify the numerator using $(a - b)(a + b) = a^2 - b^2$:

   $$f'(x) = \lim_{h \to 0} \frac{(x + h) - x}{h(\sqrt{x + h} + \sqrt{x})} = \lim_{h \to 0} \frac{h}{h(\sqrt{x + h} + \sqrt{x})}$$

4. Cancel $h$ and evaluate the limit as $h \to 0$:

   $$f'(x) = \lim_{h \to 0} \frac{1}{\sqrt{x + h} + \sqrt{x}} = \frac{1}{2\sqrt{x}}$$

- **Domain of $f'(x)$:** Although $\sqrt{x}$ is defined for $x \ge 0$, setting $x = 0$ in $\frac{1}{2\sqrt{x}}$ makes the denominator zero. Thus, the domain of $f'(x)$ is $x > 0$ (i.e., $(0, \infty)$).

### Example 2: Quadratic Function

Given:

$$g(x) = x^2 - 2x$$

1. Set up the difference quotient in the limit definition:

   $$g'(x) = \lim_{h \to 0} \frac{g(x + h) - g(x)}{h}$$

2. Expand and simplify the numerator:

   $$g(x + h) - g(x) = \big((x + h)^2 - 2(x + h)\big) - (x^2 - 2x) = 2xh + h^2 - 2h$$

3. Divide by $h$ and take the limit as $h \to 0$:

   $$g'(x) = \lim_{h \to 0} \frac{2xh + h^2 - 2h}{h} = \lim_{h \to 0} (2x + h - 2) = 2x - 2$$

- **Result:** Starting from a quadratic function yields a linear derivative function $g'(x) = 2x - 2$, defined for **all real numbers** $\mathbb{R}$.

---

## 4. Derivative Notations

For $y = f(x)$, common notations representing the **same derivative function** include:

| Notation | Notes |
| :--- | :--- |
| $f'(x)$ | Prime notation as a function of $x$ |
| $y'$ | Compact prime notation for $y$ |
| $\frac{dy}{dx}$ | Leibniz notation showing rate of change of $y$ with respect to $x$ |
| $\frac{d}{dx}[f(x)]$ | Operator form showing differentiation with respect to $x$ |

- **Leibniz notation** ($\frac{dy}{dx}$) explicitly identifies both the changing quantity and the variable with respect to which the rate of change is taken.

---

## 5. Application: Position to Velocity

- If $s(t)$ represents a **position function** at time $t$, its derivative $s'(t)$ (or $\frac{ds}{dt}$) gives **velocity as a function of time $t$**, rather than just a single number.
- Plugging in any time $t$ in the domain gives the velocity at that instant, and velocity itself serves as the foundation for finding **acceleration** later in calculus.

---

## 6. Key Takeaways & Common Misconceptions

- **A derivative is not always just a single number:** It is often a **function** (such as $2x - 2$ or $\frac{1}{2\sqrt{x}}$).
- **A derivative does not always exist everywhere:** Corners, vertical tangents, or points outside the derivative's domain can prevent the limit from existing.
- **Differentiability implies continuity:** If a function is differentiable, it is **continuous**; however, a continuous function is **not always** differentiable.

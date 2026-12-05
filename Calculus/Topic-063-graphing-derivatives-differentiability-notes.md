# Topic 063: Graphing Derivatives and Differentiability — Study Notes

Understanding the derivative as a dynamic function rather than a static single number is a cornerstone of differential calculus. The derivative function $f'(x)$ maps the exact slope of the tangent line to the parent curve $f(x)$ across every point in its domain. This document provides structured study notes based on the MTH5101 Topic 063 video lecture, examining how the visual geometry of a function dictates the graph of its derivative, how to sketch derivative curves without explicit algebraic formulas, the strict one-way theoretical relationship between differentiability and continuity, and the three classic structural scenarios where continuous functions fail to be differentiable.

---

## 1. Geometric Foundations: Connecting $f(x)$ and $f'(x)$

The primary visual insight of differential calculus is that the value of the derivative function $f'(x)$ at any coordinate $x$ corresponds directly to the steepness and direction of the tangent line to $f(x)$ at that same point. Consequently, observing whether a curve is rising, falling, or turning allows us to map out the height, sign, and key features of its derivative graph.

Analyzing the directional movement of $f(x)$ yields three fundamental rules governing the position of $f'(x)$ relative to the horizontal $x$-axis:

* **Increasing Intervals**: When $f(x)$ rises from left to right, the slope of its tangent line is positive. On the graph of the derivative, this means $f'(x) > 0$, placing the derivative curve entirely above the $x$-axis.
* **Decreasing Intervals**: When $f(x)$ falls from left to right, the slope of its tangent line is negative. On the graph of the derivative, this means $f'(x) < 0$, placing the derivative curve entirely below the $x$-axis.
* **Horizontal Tangents**: When $f(x)$ reaches a peak, valley, or smooth turning point, the tangent line becomes completely horizontal with a slope of zero. On the graph of the derivative, $f'(x) = 0$, meaning the derivative curve crosses or touches the $x$-axis as an $x$-intercept.

The structural relationship between the geometric characteristics of $f(x)$ and the corresponding values of $f'(x)$ is summarized in the table below:

| Behavior of Parent Function $f(x)$ | Tangent Line Slope ($f'(x)$ Sign) | Position on Derivative Graph $f'(x)$ |
| :--- | :--- | :--- |
| **Strictly Increasing** | Positive ($f'(x) > 0$) | Located above the $x$-axis |
| **Strictly Decreasing** | Negative ($f'(x) < 0$) | Located below the $x$-axis |
| **Horizontal Tangent / Turning Point** | Zero ($f'(x) = 0$) | Crosses the $x$-axis ($x$-intercept) |
| **Steepening Curve** | Magnitude of slope increases | Distance from $x$-axis increases |
| **Flattening Curve** | Magnitude of slope decreases | Curve approaches the $x$-axis |

---

## 2. Mathematical Case Studies from the Lecture

To see how algebraic derivatives translate into graphical relationships, the MTH5101 Topic 063 lecture examines two benchmark functions: a quadratic parabola demonstrating turning points and a radical square root function demonstrating vertical tangent behavior.

### Quadratic Function Case Study: $g(x) = x^2 - 2x$

Consider the polynomial parabola $g(x) = x^2 - 2x$. Differentiating this expression term-by-term yields the linear derivative function:

$$g'(x) = 2x - 2$$

Analyzing the derivative function $g'(x)$ across three distinct domain regions illustrates how it reflects the geometric behavior of the parabola:

1. **Interval $x < 1$ (Decreasing Region)**: For inputs less than $1$, the derivative expression $g'(x) = 2(x - 1)$ yields negative values ($g'(x) < 0$). On the derivative graph, the straight line $2x - 2$ lies entirely below the $x$-axis. Geometrically, this reflects that the parabola $g(x)$ is sloping downward to the right.
2. **Boundary $x = 1$ (Horizontal Tangent)**: Evaluating the derivative at $x = 1$ gives $g'(1) = 2(1) - 2 = 0$. On the derivative graph, the linear function $g'(x)$ intersects the $x$-axis at $(1, 0)$. Geometrically, the parabola reaches its vertex (minimum turning point) at $(1, -1)$, where the tangent line is perfectly horizontal.
3. **Interval $x > 1$ (Increasing Region)**: For inputs greater than $1$, the derivative expression yields positive values ($g'(x) > 0$). The derivative line lies above the $x$-axis, reflecting that the parabola $g(x)$ is sloping upward to the right.

### Square Root Function Case Study: $f(x) = \sqrt{x}$

Now consider the square root function $f(x) = \sqrt{x}$ defined for non-negative inputs $x \ge 0$. Its derivative is given by the power rule:

$$f'(x) = \frac{1}{2\sqrt{x}}$$

Examining the derivative graph $f'(x)$ reveals two critical structural properties of the parent curve:

* **Strictly Positive Slope for $x > 0$**: For all positive real numbers, $\sqrt{x} > 0$, which guarantees that $f'(x) = \frac{1}{2\sqrt{x}} > 0$. Because the derivative remains strictly positive throughout its entire domain, the square root curve $f(x)$ is strictly increasing across $(0, \infty)$.
* **Decreasing Slope as $x$ Grows**: As $x$ increases toward $+\infty$, the denominator $2\sqrt{x}$ grows without bound, causing $f'(x)$ to approach $0$. Geometrically, this means that while the square root curve continues to rise, it grows progressively flatter.
* **Vertical Tangent at the Origin ($x = 0$)**: As $x$ approaches $0$ from the right side ($x \to 0^+$), the denominator in $f'(x)$ approaches zero from above, causing the derivative value to explode toward positive infinity:

$$\lim_{x \to 0^+} f'(x) = \lim_{x \to 0^+} \frac{1}{2\sqrt{x}} = +\infty$$

Because the slope approaches infinity, the tangent line to $f(x) = \sqrt{x}$ at $(0,0)$ becomes completely vertical. Since an infinitely steep vertical line has an undefined slope, the derivative $f'(0)$ does not exist.

---

## 3. Principles for Sketching Derivative Curves

In many practical applications, an explicit algebraic formula for $f(x)$ is not available. However, analysts can produce an accurate qualitative sketch of $f'(x)$ directly from the visual plot of $f(x)$ by following a systematic four-step protocol:

1. **Locate Horizontal Tangents**: Identify all turning points, peaks, and valleys on $f(x)$ where the tangent line is completely flat. Mark these exact $x$-coordinates as $x$-intercepts ($f'(x) = 0$) on the derivative axes.
2. **Identify Sign Intervals**: Determine where $f(x)$ is increasing and decreasing. Mark intervals where $f(x)$ rises as positive regions above the $x$-axis for $f'(x)$, and mark intervals where $f(x)$ falls as negative regions below the $x$-axis for $f'(x)$.
3. **Analyze Slope Extremes and Inflections**: Locate regions where $f(x)$ is steepest (steepest rise or drop) or flattest. Maximum steepness on $f(x)$ corresponds to local peaks or valleys on $f'(x)$, while flattening regions on $f(x)$ correspond to $f'(x)$ approaching the $x$-axis.
4. **Connect with a Smooth Derivative Curve**: Draw a continuous curve passing through the $x$-intercepts from Step 1, remaining in the correct sign zones from Step 2, and reaching peaks or valleys matching Step 3.

---

## 4. Theoretical Relationship: Differentiability Implies Continuity

A central theoretical foundation of calculus is the strict implication connecting differentiability to continuity. As established in the lecture findings, if a function is smooth enough to possess a valid derivative at a point, it is automatically guaranteed to be continuous at that point.

> **Theorem (Differentiability Implies Continuity)**: If a function $f(x)$ is differentiable at a point $x = a$, then $f(x)$ must also be continuous at $x = a$.

### Proof Logic and Algebraic Derivation

To prove that differentiability guarantees continuity at $x = a$, we must demonstrate that the limit of $f(x)$ as $x \to a$ equals the actual point value $f(a)$, which is equivalent to showing that $\lim_{x \to a} [f(x) - f(a)] = 0$.

Assuming $f'(a)$ exists, we rewrite the difference $[f(x) - f(a)]$ by multiplying and dividing by $(x - a)$ for $x \neq a$:

$$f(x) - f(a) = \frac{f(x) - f(a)}{x - a} \cdot (x - a)$$

Taking the limit of both sides as $x \to a$ and applying the limit product rule yields:

$$\lim_{x \to a} [f(x) - f(a)] = \lim_{x \to a} \left[ \frac{f(x) - f(a)}{x - a} \cdot (x - a) \right]$$

$$\lim_{x \to a} [f(x) - f(a)] = \left( \lim_{x \to a} \frac{f(x) - f(a)}{x - a} \right) \cdot \left( \lim_{x \to a} (x - a) \right)$$

Because $f(x)$ is differentiable at $a$, the first limit evaluates to the finite value $f'(a)$. The second limit evaluates to $0$:

$$\lim_{x \to a} [f(x) - f(a)] = f'(a) \cdot 0 = 0$$

Adding $f(a)$ to both sides confirms that $\lim_{x \to a} f(x) = f(a)$, establishing that $f(x)$ satisfies the fundamental definition of continuity at $x = a$.

---

## 5. The Three Classic Failure Cases of Differentiability

While differentiability strictly guarantees continuity, **the converse is false**. A function can be completely continuous (unbroken pencil test) at a point $x = a$, yet fail to be differentiable at that exact location.

The lecture details three distinct graphical anomalies where continuity holds true but the derivative fails to exist.

### 1. Sharp Corners and Cusps

A sharp corner or cusp occurs when a continuous curve undergoes an abrupt change in direction at a point.

* **Benchmark Example**: The absolute value function $f(x) = |x|$ at $x = 0$.
* **Analytical Mechanism**: Evaluating the directional slopes near $x = 0$ reveals a jump in tangent behavior:
  * **Left-Hand Slope ($x \to 0^-$)**: $f(x) = -x$, so $\lim_{x \to 0^-} \frac{f(x) - f(0)}{x - 0} = -1$.
  * **Right-Hand Slope ($x \to 0^+$)**: $f(x) = x$, so $\lim_{x \to 0^+} \frac{f(x) - f(0)}{x - 0} = +1$.
* **Failure Explanation**: Because the left-hand limit of secant slopes ($-1$) does not equal the right-hand limit ($+1$), the overall limit defining the derivative $f'(0)$ does not exist. No single, unique tangent line can be drawn at the vertex of the "V".

### 2. Vertical Tangents

A vertical tangent occurs when a continuous curve becomes infinitely steep at a specific point.

* **Benchmark Examples**: The cube root function $f(x) = \sqrt[3]{x}$ at $x = 0$, or the square root function $f(x) = \sqrt{x}$ at $x = 0$.
* **Analytical Mechanism**: Evaluating the derivative limit as $x \to 0$ causes the quotient to explode toward infinity:

$$\lim_{x \to 0} f'(x) = \lim_{x \to 0} \frac{1}{3\sqrt[3]{x^2}} = +\infty$$

* **Failure Explanation**: The tangent line at $(0,0)$ becomes completely vertical (parallel to the $y$-axis). Because the slope of a vertical line is undefined (infinite), the derivative $f'(0)$ fails to exist.

### 3. Wild Oscillations

An wild oscillation anomaly occurs when a continuous curve vibrates back and forth with infinite frequency as it approaches a target point.

* **Benchmark Example**: The piecewise function $f(x) = x \sin\left(\frac{1}{x}\right)$ for $x \neq 0$ with $f(0) = 0$.
* **Analytical Mechanism**: Evaluating the derivative definition at $x = 0$ gives:

$$f'(0) = \lim_{x \to 0} \frac{x \sin(1/x) - 0}{x - 0} = \lim_{x \to 0} \sin\left(\frac{1}{x}\right)$$

* **Failure Explanation**: As $x \to 0$, the expression $\sin(1/x)$ oscillates infinitely fast between $-1$ and $+1$ without ever settling on a single limiting value. Because the limit fails to exist, $f'(0)$ is undefined despite $f(x)$ being continuous at $x = 0$.

The structural features of these three failure cases are summarized below:

| Anomaly Type | Representative Function | Continuity Status at $x=0$ | Reason Derivative $f'(0)$ Fails to Exist |
| :--- | :--- | :--- | :--- |
| **Corner / Cusp** | $f(x) = \|x\|$ | Continuous | Left-hand slope ($-1$) $\neq$ Right-hand slope ($+1$) |
| **Vertical Tangent** | $f(x) = \sqrt[3]{x}$ | Continuous | Slope approaches $\pm\infty$ (vertical line) |
| **Wild Oscillations** | $f(x) = x \sin(1/x)$ | Continuous | Secant slopes oscillate infinitely without settling |

---

## 6. Exam Practice & Self-Assessment Questions

Test your understanding of Topic 063 with these exam-style questions. Detailed solutions follow below.

### Question 1
Given a function $f(x)$ that is strictly increasing for $x < 2$, reaches a maximum turning point at $x = 2$, and is strictly decreasing for $x > 2$:
1. State the sign of $f'(x)$ for $x < 2$.
2. State the value of $f'(2)$.
3. State the sign of $f'(x)$ for $x > 2$.

### Question 2
True or False: If a function $f(x)$ is continuous at $x = 3$, then $f'(3)$ must exist. Explain your reasoning.

### Question 3
Explain why the derivative of $f(x) = |x - 4|$ does not exist at $x = 4$, using one-sided limits of slopes.

---

### Solutions and Explanations

#### Solution to Question 1
1. **$f'(x) > 0$ (Positive)**: Because $f(x)$ is strictly increasing for $x < 2$, its tangent slopes are positive, placing $f'(x)$ above the $x$-axis.
2. **$f'(2) = 0$**: Because $x = 2$ is a smooth maximum turning point, the tangent line is horizontal, making $f'(2) = 0$ ($x$-intercept).
3. **$f'(x) < 0$ (Negative)**: Because $f(x)$ is strictly decreasing for $x > 2$, its tangent slopes are negative, placing $f'(x)$ below the $x$-axis.

#### Solution to Question 2
**False**. Continuity does not guarantee differentiability. A function can be continuous at a point but fail to be differentiable if it has a sharp corner (like $|x - 3|$ at $x = 3$), a vertical tangent, or infinite oscillations.

#### Solution to Question 3
Evaluating the one-sided slopes for $f(x) = |x - 4|$ at $x = 4$:
* For $x < 4$, $f(x) = -(x - 4) = -x + 4$, giving a constant left-hand slope of $-1$.
* For $x > 4$, $f(x) = +(x - 4) = x - 4$, giving a constant right-hand slope of $+1$.
Because the left-hand limit of slopes ($-1$) does not equal the right-hand limit of slopes ($+1$), the overall derivative limit fails to exist at the sharp corner $x = 4$.

---

## 7. Key Terminology Glossary

* **Derivative Function $f'(x)$**: A function mapping each input $x$ to the exact numerical slope of the tangent line to $f(x)$ at $(x, f(x))$.
* **Horizontal Tangent**: A point on a curve where the tangent line is flat (slope $= 0$), corresponding to turning points (peaks or valleys) where $f'(x) = 0$.
* **Vertical Tangent**: A point on a continuous curve where the tangent line becomes parallel to the $y$-axis (slope $\to \pm\infty$), causing the derivative to be undefined.
* **Corner / Cusp**: A sharp point on a continuous graph where the left-hand derivative and right-hand derivative exist but are not equal, making the function non-differentiable at that point.
* **Differentiability**: The property of a function having a well-defined, finite derivative at a given point or across an interval.
* **Differentiability Theorem**: The fundamental theorem establishing that if a function is differentiable at $x = a$, it is guaranteed to be continuous at $x = a$.

# Chain Rule Solutions — Leibniz's Notation (Exercises 214–219)

For each exercise, given $y = f(u)$ and $u = g(x)$, we find $\frac{dy}{dx}$ using **Leibniz's notation for the chain rule**:

$$\frac{dy}{dx} = \frac{dy}{du} \cdot \frac{du}{dx}$$

---

## Exercise 214
**Given:** $y = 3u - 6, \quad u = 2x^2$

1. Find $\frac{dy}{du}$:
   $$\frac{dy}{du} = 3$$

2. Find $\frac{du}{dx}$:
   $$\frac{du}{dx} = 4x$$

3. Apply the chain rule:
   $$\frac{dy}{dx} = \frac{dy}{du} \cdot \frac{du}{dx} = 3 \cdot 4x = 12x$$

**Answer:** $\boxed{\frac{dy}{dx} = 12x}$

---

## Exercise 215
**Given:** $y = 6u^3, \quad u = 7x - 4$

1. Find $\frac{dy}{du}$:
   $$\frac{dy}{du} = 18u^2$$

2. Find $\frac{du}{dx}$:
   $$\frac{du}{dx} = 7$$

3. Apply the chain rule and substitute $u = 7x - 4$:
   $$\frac{dy}{dx} = 18u^2 \cdot 7 = 126u^2 = 126(7x - 4)^2$$

**Answer:** $\boxed{\frac{dy}{dx} = 126(7x - 4)^2}$

---

## Exercise 216
**Given:** $y = \sin u, \quad u = 5x - 1$

1. Find $\frac{dy}{du}$:
   $$\frac{dy}{du} = \cos u$$

2. Find $\frac{du}{dx}$:
   $$\frac{du}{dx} = 5$$

3. Apply the chain rule and substitute $u = 5x - 1$:
   $$\frac{dy}{dx} = \cos u \cdot 5 = 5\cos(5x - 1)$$

**Answer:** $\boxed{\frac{dy}{dx} = 5\cos(5x - 1)}$

---

## Exercise 217
**Given:** $y = \cos u, \quad u = \frac{-x}{8}$

1. Find $\frac{dy}{du}$:
   $$\frac{dy}{du} = -\sin u$$

2. Find $\frac{du}{dx}$:
   $$\frac{du}{dx} = -\frac{1}{8}$$

3. Apply the chain rule and substitute $u = -\frac{x}{8}$:
   $$\frac{dy}{dx} = (-\sin u)\left(-\frac{1}{8}\right) = \frac{1}{8}\sin\left(-\frac{x}{8}\right) = -\frac{1}{8}\sin\left(\frac{x}{8}\right)$$

*(Note: Using the odd identity $\sin(-\theta) = -\sin(\theta)$ to simplify.)*

**Answer:** $\boxed{\frac{dy}{dx} = -\frac{1}{8}\sin\left(\frac{x}{8}\right)}$

---

## Exercise 218
**Given:** $y = \tan u, \quad u = 9x + 2$

1. Find $\frac{dy}{du}$:
   $$\frac{dy}{du} = \sec^2 u$$

2. Find $\frac{du}{dx}$:
   $$\frac{du}{dx} = 9$$

3. Apply the chain rule and substitute $u = 9x + 2$:
   $$\frac{dy}{dx} = \sec^2 u \cdot 9 = 9\sec^2(9x + 2)$$

**Answer:** $\boxed{\frac{dy}{dx} = 9\sec^2(9x + 2)}$

---

## Exercise 219
**Given:** $y = \sqrt{4u + 3} = (4u + 3)^{1/2}, \quad u = x^2 - 6x$

1. Find $\frac{dy}{du}$:
   $$\frac{dy}{du} = \frac{1}{2}(4u + 3)^{-1/2} \cdot 4 = \frac{2}{\sqrt{4u + 3}}$$

2. Find $\frac{du}{dx}$:
   $$\frac{du}{dx} = 2x - 6 = 2(x - 3)$$

3. Apply the chain rule and substitute $u = x^2 - 6x$:
   $$\frac{dy}{dx} = \frac{2}{\sqrt{4u + 3}} \cdot 2(x - 3) = \frac{4(x - 3)}{\sqrt{4(x^2 - 6x) + 3}} = \frac{4x - 12}{\sqrt{4x^2 - 24x + 3}}$$

**Answer:** $\boxed{\frac{dy}{dx} = \frac{4x - 12}{\sqrt{4x^2 - 24x + 3}}}$

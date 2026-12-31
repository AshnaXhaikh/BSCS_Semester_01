# Chain Rule Solutions — Function Decomposition (Exercises 220–227)

For each exercise:
1. Decompose the function in the form $y = f(u)$ and $u = g(x)$.
2. Find $\frac{dy}{dx}$ as a function of $x$ using **Leibniz's notation for the chain rule**:

$$
\frac{dy}{dx} = \frac{dy}{du} \cdot \frac{du}{dx}
$$

---

## Exercise 220

**Given:** $y = (3x - 2)^6$

1. **Decompose:**
   - $y = u^6$
   - $u = 3x - 2$

2. **Differentiate:**
   

   $$
   \frac{dy}{du} = 6u^5, \qquad \frac{du}{dx} = 3
   $$

3. **Apply the chain rule:**
   

   $$
   \frac{dy}{dx} = 6u^5 \cdot 3 = 18u^5 = 18(3x - 2)^5
   $$

**Answer:** $\boxed{\frac{dy}{dx} = 18(3x - 2)^5}$

---

## Exercise 221

**Given:** $y = (3x^2 + 1)^3$

1. **Decompose:**
   - $y = u^3$
   - $u = 3x^2 + 1$

2. **Differentiate:**
   

   $$
   \frac{dy}{du} = 3u^2, \qquad \frac{du}{dx} = 6x
   $$

3. **Apply the chain rule:**
   

   $$
   \frac{dy}{dx} = 3u^2 \cdot 6x = 18xu^2 = 18x(3x^2 + 1)^2
   $$

**Answer:** $\boxed{\frac{dy}{dx} = 18x(3x^2 + 1)^2}$

---

## Exercise 222

**Given:** $y = \sin^5(x) = (\sin x)^5$

1. **Decompose:**
   - $y = u^5$
   - $u = \sin x$

2. **Differentiate:**
   

   $$
   \frac{dy}{du} = 5u^4, \qquad \frac{du}{dx} = \cos x
   $$

3. **Apply the chain rule:**
   

   $$
   \frac{dy}{dx} = 5u^4 \cdot \cos x = 5\sin^4(x)\cos x
   $$

**Answer:** $\boxed{\frac{dy}{dx} = 5\sin^4(x)\cos x}$

---

## Exercise 223

**Given:** $y = \left(\frac{x}{7} + \frac{7}{x}\right)^7$

1. **Decompose:**
   - $y = u^7$
   - $u = \frac{x}{7} + \frac{7}{x} = \frac{1}{7}x + 7x^{-1}$

2. **Differentiate:**
   

   $$
   \frac{dy}{du} = 7u^6, \qquad \frac{du}{dx} = \frac{1}{7} - \frac{7}{x^2}
   $$

3. **Apply the chain rule:**
   

   $$
   \frac{dy}{dx} = 7u^6 \left(\frac{1}{7} - \frac{7}{x^2}\right) = 7\left(\frac{x}{7} + \frac{7}{x}\right)^6 \left(\frac{1}{7} - \frac{7}{x^2}\right) = \left(1 - \frac{49}{x^2}\right)\left(\frac{x}{7} + \frac{7}{x}\right)^6
   $$

**Answer:** $\boxed{\frac{dy}{dx} = \left(1 - \frac{49}{x^2}\right)\left(\frac{x}{7} + \frac{7}{x}\right)^6}$

---

## Exercise 224

**Given:** $y = \tan(\sec x)$

1. **Decompose:**
   - $y = \tan u$
   - $u = \sec x$

2. **Differentiate:**
   

   $$
   \frac{dy}{du} = \sec^2 u, \qquad \frac{du}{dx} = \sec x \tan x
   $$

3. **Apply the chain rule:**
   

   $$
   \frac{dy}{dx} = \sec^2 u \cdot \sec x \tan x = \sec^2(\sec x)\sec x \tan x
   $$

**Answer:** $\boxed{\frac{dy}{dx} = \sec x \tan x \sec^2(\sec x)}$

---

## Exercise 225

**Given:** $y = \csc(\pi x + 1)$

1. **Decompose:**
   - $y = \csc u$
   - $u = \pi x + 1$

2. **Differentiate:**
   

   $$
   \frac{dy}{du} = -\csc u \cot u, \qquad \frac{du}{dx} = \pi
   $$

3. **Apply the chain rule:**
   

   $$
   \frac{dy}{dx} = (-\csc u \cot u) \cdot \pi = -\pi\csc(\pi x + 1)\cot(\pi x + 1)
   $$

**Answer:** $\boxed{\frac{dy}{dx} = -\pi\csc(\pi x + 1)\cot(\pi x + 1)}$

---

## Exercise 226

**Given:** $y = \cot^2 x = (\cot x)^2$

1. **Decompose:**
   - $y = u^2$
   - $u = \cot x$

2. **Differentiate:**
   

   $$
   \frac{dy}{du} = 2u, \qquad \frac{du}{dx} = -\csc^2 x
   $$

3. **Apply the chain rule:**
   

   $$
   \frac{dy}{dx} = 2u \cdot (-\csc^2 x) = -2\cot x \csc^2 x
   $$

**Answer:** $\boxed{\frac{dy}{dx} = -2\cot x \csc^2 x}$

---

## Exercise 227

**Given:** $y = -6(\sin x)^{-3}$

1. **Decompose:**
   - $y = -6u^{-3}$
   - $u = \sin x$

2. **Differentiate:**
   

   $$
   \frac{dy}{du} = 18u^{-4} = \frac{18}{u^4}, \qquad \frac{du}{dx} = \cos x
   $$

3. **Apply the chain rule:**
   

   $$
   \frac{dy}{dx} = 18u^{-4} \cdot \cos x = 18(\sin x)^{-4}\cos x = \frac{18\cos x}{\sin^4 x}
   $$

**Answer:** $\boxed{\frac{dy}{dx} = \frac{18\cos x}{\sin^4 x}}$

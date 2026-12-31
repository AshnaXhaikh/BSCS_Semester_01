# Chain Rule Applications & Tangent/Normal Lines (Exercises 238–244)

## Exercise 238

**Given:** $y = [f(x)]^2$, $f'(1) = 4$, and $\frac{dy}{dx} = 10$ at $x = 1$. Find $f(1)$.

1. Differentiate using the chain rule:
   

   $$
   \frac{dy}{dx} = 2f(x) \cdot f'(x)
   $$

2. Substitute $x = 1$, $f'(1) = 4$, and $\left.\frac{dy}{dx}\right\vert{}_{x=1} = 10$:
   

   $$
   10 = 2f(1) \cdot 4
   $$

   $$
   10 = 8f(1)
   $$

3. Solve for $f(1)$: 

   $$
   f(1) = \frac{10}{8} = \frac{5}{4}
   $$

**Answer:** $\boxed{f(1) = \frac{5}{4}}$

## Exercise 239

**Given:** $y = (f(x) + 5x^2)^4$, $f(-1) = -4$, and $\frac{dy}{dx} = 3$ when $x = -1$. Find $f'(-1)$.

1. Differentiate using the chain rule:
   

   $$
   \frac{dy}{dx} = 4(f(x) + 5x^2)^3 \cdot (f'(x) + 10x)
   $$

2. Evaluate the inner expression at $x = -1$:
   

   $$
   f(-1) + 5(-1)^2 = -4 + 5 = 1
   $$

3. Substitute $x = -1$, $f(-1) + 5(-1)^2 = 1$, and $\left.\frac{dy}{dx}\right\vert{}_{x=-1} = 3$:
   

   $$
   3 = 4(1)^3 \cdot (f'(-1) + 10(-1))
   $$

   $$
   3 = 4(f'(-1) - 10)
   $$

4. Solve for $f'(-1)$:
   

   $$
   \frac{3}{4} = f'(-1) - 10
   $$

   $$
   f'(-1) = 10 + \frac{3}{4} = \frac{43}{4}
   $$

**Answer:** $\boxed{f'(-1) = \frac{43}{4}}$

## Exercise 240

**Given:** $y = (f(u) + 3x)^2$ and $u = x^3 - 2x$. If $f(4) = 6$ and $\frac{dy}{dx} = 18$ when $x = 2$, find $f'(4)$.

1. Differentiate $y$ with respect to $x$ using the chain rule:
   

   $$
   \frac{dy}{dx} = 2(f(u) + 3x) \cdot \left(f'(u)\frac{du}{dx} + 3\right)
   $$

2. Find $\frac{du}{dx}$:
   

   $$
   \frac{du}{dx} = 3x^2 - 2
   $$

3. Evaluate $u$ and $\frac{du}{dx}$ at $x = 2$:
   

   $$
   u(2) = 2^3 - 2(2) = 8 - 4 = 4
   $$

   $$
   \left.\frac{du}{dx}\right\vert{}_{x=2} = 3(2)^2 - 2 = 12 - 2 = 10
   $$

4. Substitute $x = 2$, $u = 4$, $f(4) = 6$, $\frac{du}{dx} = 10$, and $\frac{dy}{dx} = 18$:
   

   $$
   18 = 2(f(4) + 3(2)) \cdot (f'(4) \cdot 10 + 3)
   $$

   $$
   18 = 2(6 + 6) \cdot (10f'(4) + 3)
   $$

   $$
   18 = 24(10f'(4) + 3)
   $$

5. Solve for $f'(4)$:
   

   $$
   \frac{18}{24} = 10f'(4) + 3 \implies \frac{3}{4} = 10f'(4) + 3
   $$

   $$
   10f'(4) = \frac{3}{4} - 3 = -\frac{9}{4}
   $$

   $$
   f'(4) = -\frac{9}{40}
   $$

**Answer:** $\boxed{f'(4) = -\frac{9}{40}}$

## Exercise 241

**\[T\] Find an equation of the tangent line to** $y = -\sin\left(\frac{x}{2}\right)$ **at the origin** $(0, 0)$**.**

1. Find $\frac{dy}{dx}$ using the chain rule:
   

   $$
   \frac{dy}{dx} = -\cos\left(\frac{x}{2}\right) \cdot \frac{1}{2} = -\frac{1}{2}\cos\left(\frac{x}{2}\right)
   $$

2. Evaluate the slope $m$ at $x = 0$:
   

   $$
   m = -\frac{1}{2}\cos(0) = -\frac{1}{2}(1) = -\frac{1}{2}
   $$

3. Use point-slope form $y - y_1 = m(x - x_1)$ at $(0, 0)$:
   

   $$
   y - 0 = -\frac{1}{2}(x - 0) \implies y = -\frac{1}{2}x
   $$

**Answer:** $\boxed{y = -\frac{1}{2}x}$

*(To verify graphically, plot* $y_1 = -\sin(x/2)$ *and* $y_2 = -x/2$ *together on a graphing calculator or Desmos.)*

## Exercise 242

**\[T\] Find an equation of the tangent line to** $y = \left(3x + \frac{1}{x}\right)^2$ **at the point** $(1, 16)$**.**

1. Rewrite as $y = (3x + x^{-1})^2$ and differentiate using the chain rule:
   

   $$
   \frac{dy}{dx} = 2\left(3x + \frac{1}{x}\right)\left(3 - \frac{1}{x^2}\right)
   $$

2. Evaluate the slope $m$ at $x = 1$:
   

   $$
   m = 2\left(3(1) + \frac{1}{1}\right)\left(3 - \frac{1}{1^2}\right) = 2(4)(2) = 16
   $$

3. Use point-slope form at $(1, 16)$:
   

   $$
   y - 16 = 16(x - 1)
   $$

   $$
   y - 16 = 16x - 16 \implies y = 16x
   $$

**Answer:** $\boxed{y = 16x}$

*(To verify graphically, plot* $y_1 = (3x + 1/x)^2$ *and* $y_2 = 16x$ *together.)*

## Exercise 243

**Find the** $x$**-coordinates at which the tangent line to** $y = \left(x - \frac{6}{x}\right)^8$ **is horizontal.**

1. Differentiate using the chain rule:
   

   $$
   \frac{dy}{dx} = 8\left(x - \frac{6}{x}\right)^7 \left(1 + \frac{6}{x^2}\right)
   $$

2. A tangent line is horizontal when $\frac{dy}{dx} = 0$:
   

   $$
   8\left(x - \frac{6}{x}\right)^7 \left(1 + \frac{6}{x^2}\right) = 0
   $$

3. Notice that $1 + \frac{6}{x^2} > 0$ for all real $x \neq 0$, so it is never zero. Therefore, we only need:
   

   $$
   x - \frac{6}{x} = 0
   $$

   $$
   x^2 - 6 = 0 \implies x^2 = 6 \implies x = \pm\sqrt{6}
   $$

**Answer:** $\boxed{x = \sqrt{6} \quad \text{and} \quad x = -\sqrt{6}}$

## Exercise 244

**\[T\] Find an equation of the line that is normal to** $g(\theta) = \sin^2(\pi\theta)$ **at the point** $\left(\frac{1}{4}, \frac{1}{2}\right)$**.**

1. Differentiate $g(\theta) = [\sin(\pi\theta)]^2$ using the chain rule:
   

   $$
   g'(\theta) = 2\sin(\pi\theta)\cos(\pi\theta) \cdot \pi = \pi\sin(2\pi\theta)
   $$

   *(Using the double-angle identity* $2\sin\alpha\cos\alpha = \sin(2\alpha)$*.)*

2. Find the tangent slope $m_{\text{tan}}$ at $\theta = \frac{1}{4}$:
   

   $$
   m_{\text{tan}} = g'\left(\frac{1}{4}\right) = \pi\sin\left(\frac{\pi}{2}\right) = \pi(1) = \pi
   $$

3. The slope of the **normal line** is the negative reciprocal of the tangent slope:
   

   $$
   m_{\text{normal}} = -\frac{1}{\pi}
   $$

4. Use point-slope form at $\left(\frac{1}{4}, \frac{1}{2}\right)$:
   

   $$
   y - \frac{1}{2} = -\frac{1}{\pi}\left(\theta - \frac{1}{4}\right)
   $$

   $$
   y = -\frac{1}{\pi}\theta + \frac{1}{4\pi} + \frac{1}{2}
   $$

**Answer:** $\boxed{y = -\frac{1}{\pi}\theta + \frac{1}{4\pi} + \frac{1}{2}}$

*(To verify graphically, plot* $g(x) = \sin^2(\pi x)$ *and* $y = -\frac{1}{\pi}x + \frac{1}{4\pi} + \frac{1}{2}$ *together.)*

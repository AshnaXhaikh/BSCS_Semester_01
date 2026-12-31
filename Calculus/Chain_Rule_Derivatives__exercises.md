# Chain Rule Solutions (Exercises 228–237)

For each exercise, find $\frac{dy}{dx}$ using the chain rule (and the product rule where applicable).

---

## Exercise 228
**Given:** $y = (3x^2 + 3x - 1)^4$

$$\frac{dy}{dx} = 4(3x^2 + 3x - 1)^3 \cdot \frac{d}{dx}(3x^2 + 3x - 1)$$

$$\frac{dy}{dx} = 4(3x^2 + 3x - 1)^3(6x + 3) = 12(2x + 1)(3x^2 + 3x - 1)^3$$

**Answer:** $\boxed{\frac{dy}{dx} = 12(2x + 1)(3x^2 + 3x - 1)^3}$

---

## Exercise 229
**Given:** $y = (5 - 2x)^{-2}$

$$\frac{dy}{dx} = -2(5 - 2x)^{-3} \cdot \frac{d}{dx}(5 - 2x)$$

$$\frac{dy}{dx} = -2(5 - 2x)^{-3}(-2) = 4(5 - 2x)^{-3} = \frac{4}{(5 - 2x)^3}$$

**Answer:** $\boxed{\frac{dy}{dx} = \frac{4}{(5 - 2x)^3}}$

---

## Exercise 230
**Given:** $y = \cos^3(\pi x) = [\cos(\pi x)]^3$

$$\frac{dy}{dx} = 3[\cos(\pi x)]^2 \cdot \frac{d}{dx}[\cos(\pi x)]$$

$$\frac{dy}{dx} = 3\cos^2(\pi x) \cdot [-\sin(\pi x) \cdot \pi] = -3\pi\cos^2(\pi x)\sin(\pi x)$$

**Answer:** $\boxed{\frac{dy}{dx} = -3\pi\cos^2(\pi x)\sin(\pi x)}$

---

## Exercise 231
**Given:** $y = (2x^3 - x^2 + 6x + 1)^3$

$$\frac{dy}{dx} = 3(2x^3 - x^2 + 6x + 1)^2 \cdot \frac{d}{dx}(2x^3 - x^2 + 6x + 1)$$

$$\frac{dy}{dx} = 3(6x^2 - 2x + 6)(2x^3 - x^2 + 6x + 1)^2 = 6(3x^2 - x + 3)(2x^3 - x^2 + 6x + 1)^2$$

**Answer:** $\boxed{\frac{dy}{dx} = 6(3x^2 - x + 3)(2x^3 - x^2 + 6x + 1)^2}$

---

## Exercise 232
**Given:** $y = \frac{1}{\sin^2(x)} = (\sin x)^{-2}$

$$\frac{dy}{dx} = -2(\sin x)^{-3} \cdot \cos x = -\frac{2\cos x}{\sin^3 x} = -2\csc^2 x \cot x$$

**Answer:** $\boxed{\frac{dy}{dx} = -\frac{2\cos x}{\sin^3 x} = -2\csc^2 x \cot x}$

---

## Exercise 233
**Given:** $y = (\tan x + \sin x)^{-3}$

$$\frac{dy}{dx} = -3(\tan x + \sin x)^{-4} \cdot \frac{d}{dx}(\tan x + \sin x)$$

$$\frac{dy}{dx} = -3(\tan x + \sin x)^{-4}(\sec^2 x + \cos x) = -\frac{3(\sec^2 x + \cos x)}{(\tan x + \sin x)^4}$$

**Answer:** $\boxed{\frac{dy}{dx} = -\frac{3(\sec^2 x + \cos x)}{(\tan x + \sin x)^4}}$

---

## Exercise 234
**Given:** $y = x^2 \cos^4 x$

Apply the **product rule** along with the **chain rule**:

$$\frac{dy}{dx} = \frac{d}{dx}(x^2)\cdot \cos^4 x + x^2 \cdot \frac{d}{dx}(\cos^4 x)$$

$$\frac{dy}{dx} = 2x\cos^4 x + x^2 \cdot [4\cos^3 x (-\sin x)]$$

$$\frac{dy}{dx} = 2x\cos^4 x - 4x^2\cos^3 x \sin x = 2x\cos^3 x(\cos x - 2x\sin x)$$

**Answer:** $\boxed{\frac{dy}{dx} = 2x\cos^3 x(\cos x - 2x\sin x)}$

---

## Exercise 235
**Given:** $y = \sin(\cos 7x)$

Apply the chain rule twice:

$$\frac{dy}{dx} = \cos(\cos 7x) \cdot \frac{d}{dx}(\cos 7x)$$

$$\frac{dy}{dx} = \cos(\cos 7x) \cdot [-\sin(7x) \cdot 7] = -7\sin(7x)\cos(\cos 7x)$$

**Answer:** $\boxed{\frac{dy}{dx} = -7\sin(7x)\cos(\cos 7x)}$

---

## Exercise 236
**Given:** $y = \sqrt{6 + \sec(\pi x^2)} = [6 + \sec(\pi x^2)]^{1/2}$

$$\frac{dy}{dx} = \frac{1}{2}[6 + \sec(\pi x^2)]^{-1/2} \cdot \frac{d}{dx}[\sec(\pi x^2)]$$

$$\frac{dy}{dx} = \frac{1}{2\sqrt{6 + \sec(\pi x^2)}} \cdot [\sec(\pi x^2)\tan(\pi x^2) \cdot 2\pi x]$$

$$\frac{dy}{dx} = \frac{\pi x \sec(\pi x^2)\tan(\pi x^2)}{\sqrt{6 + \sec(\pi x^2)}}$$

**Answer:** $\boxed{\frac{dy}{dx} = \frac{\pi x \sec(\pi x^2)\tan(\pi x^2)}{\sqrt{6 + \sec(\pi x^2)}}}$

---

## Exercise 237
**Given:** $y = \cot^3(4x + 1) = [\cot(4x + 1)]^3$

$$\frac{dy}{dx} = 3[\cot(4x + 1)]^2 \cdot \frac{d}{dx}[\cot(4x + 1)]$$

$$\frac{dy}{dx} = 3\cot^2(4x + 1) \cdot [-\csc^2(4x + 1) \cdot 4]$$

$$\frac{dy}{dx} = -12\cot^2(4x + 1)\csc^2(4x + 1)$$

**Answer:** $\boxed{\frac{dy}{dx} = -12\cot^2(4x + 1)\csc^2(4x + 1)}$

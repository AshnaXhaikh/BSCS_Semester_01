# Chain Rule Applications & Related Rates (Exercises 253–259)

## Exercise 253

**[T]** The position function of a freight train is given by $s(t) = 100(t+1)^{-2}$, with $s$ in meters and $t$ in seconds. At time $t = 6\text{ s}$, find the train's
1. velocity and
2. acceleration.
3. Using (a) and (b), is the train speeding up or slowing down?

### (a) Velocity

$$
v(t) = s'(t) = -200(t+1)^{-3} = -\frac{200}{(t+1)^3}
$$

$$
v(6) = -\frac{200}{(7)^3} = -\frac{200}{343}\text{ m/s} \approx -0.583\text{ m/s}
$$

### (b) Acceleration

$$
a(t) = v'(t) = 600(t+1)^{-4} = \frac{600}{(t+1)^4}
$$

$$
a(6) = \frac{600}{(7)^4} = \frac{600}{2401}\text{ m/s}^2 \approx +0.250\text{ m/s}^2
$$

### (c) Speeding up or slowing down?

At $t = 6\text{ s}$, $v(6) < 0$ and $a(6) > 0$. Because velocity and acceleration have **opposite signs**, the train is **slowing down**.

## Exercise 254

**[T]** A mass hanging from a vertical spring is in simple harmonic motion as given by the following position function, where $t$ is measured in seconds and $s$ is in inches:

$$
s(t) = -3\cos\left(\pi t + \frac{\pi}{4}\right)
$$

1. Determine the position of the spring at $t = 1.5\text{ s}$.
2. Find the velocity of the spring at $t = 1.5\text{ s}$.

### (a) Position at $t = 1.5\text{ s}$

$$
\pi\left(\frac{3}{2}\right) + \frac{\pi}{4} = \frac{7\pi}{4}
$$

$$
s(1.5) = -3\cos\left(\frac{7\pi}{4}\right) = -3\left(\frac{\sqrt{2}}{2}\right) = -\frac{3\sqrt{2}}{2}\text{ in.} \approx -2.121\text{ in.}
$$

### (b) Velocity at $t = 1.5\text{ s}$

$$
v(t) = s'(t) = 3\pi\sin\left(\pi t + \frac{\pi}{4}\right)
$$

$$
v(1.5) = 3\pi\sin\left(\frac{7\pi}{4}\right) = 3\pi\left(-\frac{\sqrt{2}}{2}\right) = -\frac{3\pi\sqrt{2}}{2}\text{ in./s} \approx -6.664\text{ in./s}
$$

## Exercise 255

**[T]** The total cost to produce $x$ boxes of Thin Mint Girl Scout cookies is $C$ dollars, where $C = 0.0001x^3 - 0.02x^2 + 3x + 300$. In $t$ weeks production is estimated to be $x = 1600 + 100t$ boxes.
1. Find the marginal cost $C'(x)$.
2. Use Leibniz's notation for the chain rule, $\frac{dC}{dt} = \frac{dC}{dx} \cdot \frac{dx}{dt}$, to find the rate with respect to time $t$ that the cost is changing.
3. Use (b) to determine how fast costs are increasing when $t = 2$ weeks. Include units with the answer.

### (a) Marginal cost $C'(x)$

$$
\frac{dC}{dx} = 0.0003x^2 - 0.04x + 3
$$

### (b) Rate of change of cost with respect to time $\frac{dC}{dt}$

Since $\frac{dx}{dt} = 100$:

$$
\frac{dC}{dt} = \frac{dC}{dx} \cdot \frac{dx}{dt} = \left(0.0003x^2 - 0.04x + 3\right)(100) = 0.03x^2 - 4x + 300
$$

In terms of $t$, substitute $x = 1600 + 100t$:

$$
\frac{dC}{dt} = 0.03(1600 + 100t)^2 - 4(1600 + 100t) + 300
$$

### (c) Rate at $t = 2$ weeks

$$
x(2) = 1600 + 100(2) = 1800\text{ boxes}
$$

$$
\left.\frac{dC}{dt}\right\vert{}_{t=2} = 0.03(1800)^2 - 4(1800) + 300 = 97200 - 7200 + 300 = 90300\text{ dollars/week}
$$

## Exercise 256

**[T]** The formula for the area of a circle is $A = \pi r^2$, where $r$ is the radius of the circle. Suppose a circle is expanding, meaning that both the area $A$ and the radius $r$ (in inches) are expanding.
1. Suppose $r = 2 - \frac{100}{(t+7)^2}$ where $t$ is time in seconds. Use the chain rule $\frac{dA}{dt} = \frac{dA}{dr} \cdot \frac{dr}{dt}$ to find the rate at which the area is expanding.
2. Use (a) to find the rate at which the area is expanding at $t = 4\text{ s}$.

### (a) Rate at which the area is expanding $\frac{dA}{dt}$

$$
\frac{dA}{dr} = 2\pi r, \qquad \frac{dr}{dt} = \frac{200}{(t+7)^3}
$$

$$
\frac{dA}{dt} = \frac{dA}{dr} \cdot \frac{dr}{dt} = 2\pi\left(2 - \frac{100}{(t+7)^2}\right)\left(\frac{200}{(t+7)^3}\right) = \frac{400\pi}{(t+7)^3}\left(2 - \frac{100}{(t+7)^2}\right)
$$

### (b) Rate at $t = 4\text{ s}$

Here $t + 7 = 11$:

$$
r(4) = 2 - \frac{100}{121} = \frac{142}{121}\text{ in.}, \qquad \left.\frac{dr}{dt}\right\vert{}_{t=4} = \frac{200}{1331}\text{ in./s}
$$

$$
\left.\frac{dA}{dt}\right\vert{}_{t=4} = 2\pi\left(\frac{142}{121}\right)\left(\frac{200}{1331}\right) = \frac{56800\pi}{161051}\text{ in.}^2/\text{s} \approx 1.108\text{ in.}^2/\text{s}
$$

## Exercise 257

**[T]** The formula for the volume of a sphere is $S = \frac{4}{3}\pi r^3$, where $r$ (in feet) is the radius of the sphere. Suppose a spherical snowball is melting in the sun.
1. Suppose $r = \frac{1}{(t+1)^2} - \frac{1}{12}$ where $t$ is time in minutes. Use the chain rule $\frac{dS}{dt} = \frac{dS}{dr} \cdot \frac{dr}{dt}$ to find the rate at which the snowball is melting.
2. Use (a) to find the rate at which the volume is changing at $t = 1\text{ min}$.

### (a) Rate at which the volume is changing $\frac{dS}{dt}$

$$
\frac{dS}{dr} = 4\pi r^2, \qquad \frac{dr}{dt} = -\frac{2}{(t+1)^3}
$$

$$
\frac{dS}{dt} = \frac{dS}{dr} \cdot \frac{dr}{dt} = 4\pi\left(\frac{1}{(t+1)^2} - \frac{1}{12}\right)^2\left(-\frac{2}{(t+1)^3}\right) = -\frac{8\pi}{(t+1)^3}\left(\frac{1}{(t+1)^2} - \frac{1}{12}\right)^2
$$

### (b) Rate at $t = 1\text{ min}$

Here $t + 1 = 2$:

$$
r(1) = \frac{1}{4} - \frac{1}{12} = \frac{1}{6}\text{ ft}, \qquad \left.\frac{dr}{dt}\right\vert{}_{t=1} = -\frac{2}{8} = -\frac{1}{4}\text{ ft/min}
$$

$$
\left.\frac{dS}{dt}\right\vert{}_{t=1} = 4\pi\left(\frac{1}{6}\right)^2\left(-\frac{1}{4}\right) = -\frac{\pi}{36}\text{ ft}^3/\text{min} \approx -0.087\text{ ft}^3/\text{min}
$$

## Exercise 258

**[T]** The daily temperature in degrees Fahrenheit of Phoenix in the summer can be modeled by the function $T(x) = 94 - 10\cos\left[\frac{\pi}{12}(x - 2)\right]$, where $x$ is hours after midnight. Find the rate at which the temperature is changing at 4 p.m.

At 4 p.m., $x = 16$:

$$
T'(x) = 10\sin\left[\frac{\pi}{12}(x - 2)\right] \cdot \frac{\pi}{12} = \frac{5\pi}{6}\sin\left[\frac{\pi}{12}(x - 2)\right]
$$

$$
T'(16) = \frac{5\pi}{6}\sin\left(\frac{14\pi}{12}\right) = \frac{5\pi}{6}\sin\left(\frac{7\pi}{6}\right) = \frac{5\pi}{6}\left(-\frac{1}{2}\right) = -\frac{5\pi}{12}\text{ }^\circ\text{F/hr} \approx -1.309\text{ }^\circ\text{F/hr}
$$

## Exercise 259

**[T]** The depth (in feet) of water at a dock changes with the rise and fall of tides. The depth is modeled by the function $D(t) = 5\sin\left(\frac{\pi}{6}t - \frac{7\pi}{6}\right) + 8$, where $t$ is the number of hours after midnight. Find the rate at which the depth is changing at 6 a.m.

At 6 a.m., $t = 6$:

$$
D'(t) = 5\cos\left(\frac{\pi}{6}t - \frac{7\pi}{6}\right) \cdot \frac{\pi}{6} = \frac{5\pi}{6}\cos\left(\frac{\pi}{6}t - \frac{7\pi}{6}\right)
$$

$$
D'(6) = \frac{5\pi}{6}\cos\left(\pi - \frac{7\pi}{6}\right) = \frac{5\pi}{6}\cos\left(-\frac{\pi}{6}\right) = \frac{5\pi}{6}\left(\frac{\sqrt{3}}{2}\right) = \frac{5\pi\sqrt{3}}{12}\text{ ft/hr} \approx 2.267\text{ ft/hr}
$$

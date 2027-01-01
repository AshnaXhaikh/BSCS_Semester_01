# Combinatorics: Sum Rule & Product Rule (Lecture 29)

This lecture introduces **Combinatorics**—the mathematics of counting and arranging objects. It is foundational for **Probability**, algorithm complexity analysis, computer simulations, and aptitude tests (such as the GRE).

Everything in this lecture builds on **two core rules**: knowing when to **add** (Sum Rule) and when to **multiply** (Product Rule).

---

## High-Weightage Exam Focus Areas

1. **"OR" = Sum Rule (Add)** vs. **"AND" = Product Rule (Multiply)**.
2. **With repetition vs. without repetition** (e.g., distinct license plate letters/digits, selecting distinct committee officers, round-trip bus lines without reusing a bus).
3. **Counting inclusive ranges in loops:** Always use the formula $(\text{End} - \text{Start}) + 1$ so you do not lose the boundary iteration.
4. **Combined Sum + Product problems:** Split the problem into mutually exclusive cases, use the Product Rule inside each case, and add the cases together using the Sum Rule.

---

## 1. The Sum Rule ("OR" $\to$ ADD)

If one event can occur in $n_1$ ways and a second event can occur in $n_2$ ways (with no overlap between them), then the total number of ways **exactly one** of the events can occur is:

$$
n_1 + n_2
$$

* **Generalized Sum Rule (for multiple events):** $n_1 + n_2 + n_3 + \dots$
* **In Terms of Sets (Disjoint Sets):** If $A_1, A_2, \dots, A_k$ are finite disjoint sets ($A_i \cap A_j = \emptyset$ for $i \neq j$), then:

$$
n(A_1 \cup A_2 \cup \dots \cup A_k) = n(A_1) + n(A_2) + \dots + n(A_k)
$$

### Worked Examples (Sum Rule)
1. **Choosing 1 Course:** An institute offers 7 Computer Science courses and 3 Mathematics courses. Choosing 1 CS **or** 1 Math course gives:
   $$7 + 3 = 10 \text{ choices}$$
2. **Choosing 1 Computer Project:** Three project lists contain 23, 15, and 19 possible projects respectively. Total choices:
   $$23 + 15 + 19 = 57 \text{ choices}$$

---

## 2. The Product Rule ("AND" $\to$ MULTIPLY)

If one event can occur in $n_1$ ways, and for each of those ways a second event can occur in $n_2$ ways, then the total number of ways **both** events can occur is:

$$
n_1 \times n_2
$$

* **Generalized Product Rule:** $n_1 \times n_2 \times n_3 \times \dots$
* **In Terms of Sets (Cartesian Product):** For finite sets $A_1, A_2, \dots, A_k$:

$$
n(A_1 \times A_2 \times \dots \times A_k) = n(A_1) \times n(A_2) \times \dots \times n(A_k)
$$

### Worked Examples (Product Rule)
1. **Choosing 2 Courses (1 CS AND 1 Math):**
   $$7 \times 3 = 21 \text{ choices}$$
2. **Labeling Auditorium Chairs:** Each label has 1 English letter (26 choices) **and** 1 digit from `0` to `9` (10 choices):
   $$26 \times 10 = 260 \text{ distinct labels}$$
3. **Committee Selection (No Repetition):** Choosing 1 President, 1 Treasurer, and 1 Secretary from 15 people (no person can hold two posts):
   $$15 \times 14 \times 13 = 2,730 \text{ ways}$$
4. **Bus Lines (4 lines from $A \to B$, 3 lines from $B \to C$):**
   * **One-way ($A \to B \to C$):** $4 \times 3 = 12$ ways.
   * **Round-trip ($A \to B \to C \to B \to A$):** $4 \times 3 \times 3 \times 4 = 144$ ways.
   * **Round-trip without reusing any bus line:** $4 \times 3 \times 2 \times 3 = 72$ ways.
5. **Bit Strings (each bit is either `0` or `1` $\to$ 2 choices):**
   * **Length 4:** $2 \times 2 \times 2 \times 2 = 2^4 = 16$
   * **Length 8, begins with `1`:** $1 \times 2^7 = 128$
   * **Length 8, begins AND ends with `1`:** $1 \times 2^6 \times 1 = 64$
6. **License Plates (3 Letters followed by 3 Digits):**
   * **Any allowed:** $26 \times 26 \times 26 \times 10 \times 10 \times 10 = 26^3 \times 10^3$
   * **Begins with `A` and ends with `0`:** $1 \times 26 \times 26 \times 10 \times 10 \times 1 = 26^2 \times 10^2$
   * **Begins with `PQR`:** $1 \times 1 \times 1 \times 10 \times 10 \times 10 = 1,000$
   * **All letters and digits distinct:** $26 \times 25 \times 24 \times 10 \times 9 \times 8$
   * **Begins with `AB` and all distinct:** $1 \times 1 \times 24 \times 10 \times 9 \times 8$

---

## 3. Combining Both Rules (Sum + Product Together)

When a problem has multiple **cases**, use the **Product Rule** inside each case, then use the **Sum Rule** to add all cases together.

1. **Variable Names:** Must be either 1 letter **OR** (1 letter followed by 1 digit):
   * Case 1 (Length 1): $26$
   * Case 2 (Length 2): $26 \times 10 = 260$
   * **Total:** $26 + 260 = 286$
2. **Bit Strings of Length 1 through 4:**
   $$2^1 + 2^2 + 2^3 + 2^4 = 2 + 4 + 8 + 16 = 30$$
   *(For length 5 through 8: $2^5 + 2^6 + 2^7 + 2^8$.)*
3. **3-Digit Integers (100 to 999) Divisible by 5:**
   *(Must end in `0` OR `5`. The hundreds digit cannot be `0`, so there are 9 choices; tens digit has 10 choices.)*
   * Ending in `0`: $9 \times 10 \times 1 = 90$
   * Ending in `5`: $9 \times 10 \times 1 = 90$
   * **Total:** $90 + 90 = 180$
4. **Computer Access Code Word (1 to 3 English letters, repetition allowed):**
   * Length 1: $26$
   * Length 2: $26^2$
   * Length 3: $26^3$
   * **Total:** $26 + 26^2 + 26^3$

---

## 4. Counting Nested Loop Iterations (CS Application)

How many times does the **inner loop** execute?

### Case 1: Independent Fixed Loops
```text
for i = 1 to 4      // 4 iterations
    for j = 1 to 3  // 3 iterations
```
* **Product Rule:** $4 \times 3 = 12$ times.

### Case 2: Non-1 Starting Index *(Exam Trap!)*
```text
for i = 5 to 50      // (50 - 5) + 1 = 46 iterations
    for j = 10 to 20 // (20 - 10) + 1 = 11 iterations
```
* **Product Rule:** $46 \times 11 = 506$ times.

### Case 3: Dependent Inner Loop (`j` depends on `i`)
```text
for i = 1 to 4
    for j = 1 to i
```
* Since the inner loop size changes with each outer iteration, use the **Sum Rule**:
  * $i = 1 \implies 1$ time
  * $i = 2 \implies 2$ times
  * $i = 3 \implies 3$ times
  * $i = 4 \implies 4$ times
* **Total:** $1 + 2 + 3 + 4 = 10$ times.

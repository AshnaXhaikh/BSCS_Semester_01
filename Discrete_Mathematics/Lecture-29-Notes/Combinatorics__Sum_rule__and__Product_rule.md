# MTH202 Lecture 29 — Combinatorics: The Sum Rule & Product Rule

Combinatorics is the branch of Discrete Mathematics focused on **counting and arranging objects** without having to list every single possibility one by one. It is the foundation for **probability**, **algorithm complexity analysis**, **computer simulations**, and aptitude tests (like the GRE).

> [!IMPORTANT]
> **Everything in this lecture boils down to two core rules** — knowing when to **add** (Sum Rule) and when to **multiply** (Product Rule).

---

## High-Weightage Exam Focus Areas

1. **Sum Rule ("OR" = Add)** vs. **Product Rule ("AND" = Multiply)**.
2. **With repetition vs. without repetition** (distinct license plate characters, committee officer roles, round-trip bus routes without reusing a bus).
3. **Inclusive range counting in loops:** Always use $(\text{End} - \text{Start}) + 1$ so you do not drop the boundary iteration.
4. **Combined Sum + Product problems:** Split the problem into separate, non-overlapping cases, multiply *inside* each case, and add the cases together.

---

## 1. The Sum Rule ("OR" $\to$ Add)

> [!NOTE]
> **Concept:** If Event 1 can happen in $n_1$ ways and Event 2 can happen in $n_2$ ways, and the two events **do not overlap** (they cannot happen at the same time), then **Event 1 OR Event 2** can happen in:
>
> $$n_1 + n_2 \text{ ways}$$

- **General Rule (multiple events):** $n_1 + n_2 + n_3 + \dots$
- **Set Theory Version (Disjoint Sets):** If finite sets $A_1, A_2, \dots, A_k$ have no common elements ($A_i \cap A_j = \emptyset$ for $i \neq j$), then:

$$n(A_1 \cup A_2 \cup \dots \cup A_k) = n(A_1) + n(A_2) + \dots + n(A_k)$$

### Worked Examples (Sum Rule)

**1. Choosing 1 Course**

An institute offers 7 Computer Science courses and 3 Mathematics courses. Choosing **1 CS course OR 1 Math course** gives:

$$7 + 3 = 10 \text{ choices}$$

**2. Choosing 1 Computer Project**

Three separate project lists contain 23, 15, and 19 projects respectively. Choosing **1 project from any list** gives:

$$23 + 15 + 19 = 57 \text{ choices}$$

---

## 2. The Product Rule ("AND" $\to$ Multiply)

> [!NOTE]
> **Concept:** If Event 1 can happen in $n_1$ ways, and for each of those ways Event 2 can happen in $n_2$ ways, then **Event 1 AND Event 2** together can happen in:
>
> $$n_1 \times n_2 \text{ ways}$$

- **General Rule (multiple sequential steps):** $n_1 \times n_2 \times n_3 \times \dots$
- **Set Theory Version (Cartesian Product):** For finite sets $A_1, A_2, \dots, A_k$:

$$n(A_1 \times A_2 \times \dots \times A_k) = n(A_1) \times n(A_2) \times \dots \times n(A_k)$$

### Worked Examples (Product Rule)

**1. Choosing 2 Courses (1 CS AND 1 Math)**

$$7 \times 3 = 21 \text{ choices}$$

**2. Labeling Auditorium Chairs**

Each chair label has 1 English letter (26 choices) **AND** 1 digit from `0` to `9` (10 choices):

$$26 \times 10 = 260 \text{ distinct labels}$$

**3. Committee Selection (Without Repetition)**

Choose 1 President, 1 Treasurer, and 1 Secretary from 15 people. Since no person can hold two posts, available choices drop by 1 at each step:

$$15 \times 14 \times 13 = 2,730 \text{ ways}$$

**4. Bus Lines (4 lines from $A \to B$, 3 lines from $B \to C$)**

| Trip Type | Calculation | Total Ways |
| :--- | :--- | :---: |
| One-way ($A \to B \to C$) | $4 \times 3$ | $12$ |
| Round-trip ($A \to B \to C \to B \to A$) | $4 \times 3 \times 3 \times 4$ | $144$ |
| Round-trip (no bus line reused) | $4 \times 3 \times 2 \times 3$ | $72$ |

**5. Bit Strings**

Each bit can be `0` or `1` (2 choices per position):

- **Length 4:** $2 \times 2 \times 2 \times 2 = 2^4 = 16$
- **Length 8, begins with `1`:** First bit is fixed (1 choice), remaining 7 bits are free $\to 1 \times 2^7 = 128$
- **Length 8, begins AND ends with `1`:** First and last bits are fixed, middle 6 bits are free $\to 1 \times 2^6 \times 1 = 64$

**6. License Plates (3 Letters followed by 3 Digits)**

| Condition | Calculation |
| :--- | :--- |
| Any letters and digits allowed | $26 \times 26 \times 26 \times 10 \times 10 \times 10 = 26^3 \times 10^3$ |
| Begins with `A` and ends with `0` | $1 \times 26 \times 26 \times 10 \times 10 \times 1 = 26^2 \times 10^2$ |
| Begins with `PQR` | $1 \times 1 \times 1 \times 10 \times 10 \times 10 = 1,000$ |
| All letters and digits distinct | $26 \times 25 \times 24 \times 10 \times 9 \times 8$ |
| Begins with `AB` and all distinct | $1 \times 1 \times 24 \times 10 \times 9 \times 8$ |

> [!CAUTION]
> **Watch Out for "Distinct":** Once a problem says "distinct" or "no repetition," decrease the available choices by `1` for every position that uses the same pool (e.g., $26 \times 25 \times 24$, not $26^3$).

---

## 3. Combining Both Rules (Sum + Product Together)

> [!TIP]
> **Strategy:** When a problem involves multiple separate cases, use the **Product Rule** inside each case, then use the **Sum Rule** to add all cases together.

### Worked Examples

**1. Variable Names**

Must be either 1 English letter **OR** (1 letter followed by 1 digit):

- Case 1 (Length 1): $26$
- Case 2 (Length 2): $26 \times 10 = 260$
- **Total:** $26 + 260 = 286$

**2. Bit Strings of Length 1 through 4**

$$2^1 + 2^2 + 2^3 + 2^4 = 2 + 4 + 8 + 16 = 30$$

(For length 5 through 8: $2^5 + 2^6 + 2^7 + 2^8$.)

**3. 3-Digit Integers (100 to 999) Divisible by 5**

A number is divisible by 5 if it ends in `0` **OR** `5`. The hundreds digit cannot be `0` (9 choices), and the tens digit has 10 choices:

- Ending in `0`: $9 \times 10 \times 1 = 90$
- Ending in `5`: $9 \times 10 \times 1 = 90$
- **Total:** $90 + 90 = 180$

**4. Computer Access Code Word (1 to 3 Letters, Repetition Allowed)**

- Length 1: $26$
- Length 2: $26^2$
- Length 3: $26^3$
- **Total:** $26 + 26^2 + 26^3$

---

## 4. Counting Nested Loop Iterations (CS Application)

How many times does the **inner loop** run?

### Case 1: Independent Fixed Loops

```text
for i = 1 to 4      // 4 iterations
    for j = 1 to 3  // 3 iterations
```

- **Product Rule:** $4 \times 3 = 12$ times.

### Case 2: Non-1 Starting Index

> [!WARNING]
> **Exam Trap:** Whenever a loop does not start at `1`, do NOT just subtract `End - Start`. Use $(\text{End} - \text{Start}) + 1$ to count inclusive iterations.

```text
for i = 5 to 50      // (50 - 5) + 1 = 46 iterations
    for j = 10 to 20 // (20 - 10) + 1 = 11 iterations
```

- **Product Rule:** $46 \times 11 = 506$ times.

### Case 3: Dependent Inner Loop (`j` depends on `i`)

```text
for i = 1 to 4
    for j = 1 to i
```

> [!IMPORTANT]
> Because the inner loop size changes on every outer iteration, you **cannot** multiply directly — use the **Sum Rule**!

- When $i = 1$: inner loop runs $1$ time
- When $i = 2$: inner loop runs $2$ times
- When $i = 3$: inner loop runs $3$ times
- When $i = 4$: inner loop runs $4$ times
- **Total:** $1 + 2 + 3 + 4 = 10$ times.

---

## Quick Decision Cheat Sheet

| Question Clue | Rule to Use | Operation |
| :--- | :--- | :--- |
| "Either A **OR** B" (no overlap) | Sum Rule | Add ($n_1 + n_2$) |
| "A **AND** B" (sequential choices) | Product Rule | Multiply ($n_1 \times n_2$) |
| "Distinct" / "No repetition" | Product Rule | Multiply, decreasing choices by 1 each step |
| Multiple length/ending cases | Product inside, Sum across | Multiply each case, then add all cases |
| Loop from `Start` to `End` (inclusive) | Boundary formula | $(\text{End} - \text{Start}) + 1$ |

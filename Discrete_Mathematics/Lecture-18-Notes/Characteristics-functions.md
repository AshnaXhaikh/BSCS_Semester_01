# Characteristic Functions and Set Identities

## 1. What Is a Characteristic Function?

A **characteristic function** is a function that tells us whether an element belongs to a particular set or not.

It is also called an **indicator function**.

### Notation

\[
\chi_A(x)
\]

- \(\chi\) = Greek letter **Chi** (pronounced "kye", rhymes with sky).
- \(A\) = The set being checked.
- \(x\) = The element being checked.

### Definition

\[
\chi_A(x)=
\begin{cases}
1 & \text{if } x\in A\\
0 & \text{if } x\notin A
\end{cases}
\]

**Remember:**
- If an element is inside the set → Output is **1**.
- If an element is outside the set → Output is **0**.

### Example

Suppose:

\[
A=\{2,4\}
\]

Then:

\[
\chi_A(2)=1
\]

Because \(2\in A\).

\[
\chi_A(3)=0
\]

Because \(3\notin A\).

---

## 2. Understanding Function Notation

When we see:

\[
\chi_A(2)
\]

It means we are checking whether the number \(2\) belongs to set \(A\).

**Important:** It does NOT mean \(\chi_A\) multiplied by 2.

### Example

Given:

\[
A=\{2,4\}
\]

Evaluate:

\[
1-\chi_A(2)
\]

**Step 1:** Check whether \(2\) belongs to \(A\).

Since \(2\in A\):

\[
\chi_A(2)=1
\]

**Step 2:** Substitute the value.

\[
1-\chi_A(2)=1-1
\]

**Step 3:** Perform subtraction.

\[
\boxed{1-1=0}
\]

Another example:

\[
1-\chi_A(3)=1-0=1
\]

Because \(3\notin A\).

### How to Read a Chain of Equals Signs

\[
1-\chi_A(2)=1-1=0
\]

This shows three steps:

1. Start with the original expression.
2. Replace the characteristic function with its value.
3. Perform the arithmetic.

---

## 3. Proving Two Functions Are Equal

To prove two functions are equal, we must show that they produce the **exact same output for every element \(x\)** in the universal set \(S\).

Since characteristic functions only produce two possible values:

\[
\boxed{0\text{ or }1}
\]

We can prove identities by checking every possible membership case.

### General Proof Method

1. Choose an arbitrary element \(x\in S\).
2. Identify all possible membership cases.
3. Calculate the Left-Hand Side (LHS).
4. Calculate the Right-Hand Side (RHS).
5. Check whether both sides give the same result.

If both sides match in every possible case, the identity is proved.

---

# 4. Identity 1: Intersection

### Formula

\[
\boxed{\chi_{A\cap B}(x)=\chi_A(x)\cdot\chi_B(x)}
\]

### Meaning

Intersection (\(\cap\)) means an element must belong to **BOTH sets A and B**.

Multiplication of 0s and 1s produces 1 only when both numbers are 1.

### Truth Table / Proof

| \(x\in A\)? | \(x\in B\)? | \(\chi_A(x)\) | \(\chi_B(x)\) | Product | \(\chi_{A\cap B}(x)\) |
|---|---|---:|---:|---:|---:|
| Yes | Yes | 1 | 1 | 1 × 1 = 1 | 1 |
| Yes | No | 1 | 0 | 1 × 0 = 0 | 0 |
| No | Yes | 0 | 1 | 0 × 1 = 0 | 0 |
| No | No | 0 | 0 | 0 × 0 = 0 | 0 |

### Explanation of Each Case

**Case 1: \(x\in A\) and \(x\in B\)**

\[
\chi_A(x)\cdot\chi_B(x)=1\cdot1=1
\]

Since \(x\) belongs to both sets:

\[
\chi_{A\cap B}(x)=1
\]

Both sides equal 1.

**Case 2: \(x\in A\) and \(x\notin B\)**

\[
1\cdot0=0
\]

Since \(x\) is not in both sets:

\[
\chi_{A\cap B}(x)=0
\]

Both sides equal 0.

**Case 3: \(x\notin A\) and \(x\in B\)**

\[
0\cdot1=0
\]

Since \(x\) is not in both sets:

\[
\chi_{A\cap B}(x)=0
\]

Both sides equal 0.

**Case 4: \(x\notin A\) and \(x\notin B\)**

\[
0\cdot0=0
\]

Since \(x\) belongs to neither set:

\[
\chi_{A\cap B}(x)=0
\]

Both sides equal 0.

### Conclusion

Both sides match in all four cases.

Therefore:

\[
\boxed{\chi_{A\cap B}(x)=\chi_A(x)\chi_B(x)}
\]

**Memory Trick:** Intersection = Multiplication.

Think: AND means BOTH.

---

# 5. Identity 2: Union

### Formula

\[
\boxed{\chi_{A\cup B}(x)=\chi_A(x)+\chi_B(x)-\chi_A(x)\chi_B(x)}
\]

### Meaning

Union (\(\cup\)) means an element belongs to:

- Set A, OR
- Set B, OR
- Both A and B.

### Why Do We Subtract the Product?

If an element belongs to both sets:

\[
\chi_A(x)+\chi_B(x)=1+1=2
\]

But a characteristic function can only produce 0 or 1.

Therefore, we subtract the product to remove the extra 1:

\[
1+1-(1)(1)=1
\]

### Proof by Cases

**Situation A: \(x\in A\cup B\)**

There are three possible cases.

**Case 1: \(x\) belongs to BOTH A and B.**

\[
\chi_A(x)=1,\quad\chi_B(x)=1
\]

Substitute:

\[
=1+1-(1)(1)
\]

\[
=2-1
\]

\[
=\boxed{1}
\]

Since \(x\in A\cup B\), LHS = 1.

Both sides match.

**Case 2: \(x\) belongs to A ONLY.**

\[
\chi_A(x)=1,\quad\chi_B(x)=0
\]

Substitute:

\[
=1+0-(1)(0)
\]

\[
=1+0-0
\]

\[
=\boxed{1}
\]

Since \(x\in A\cup B\), LHS = 1.

Both sides match.

**Case 3: \(x\) belongs to B ONLY.**

\[
\chi_A(x)=0,\quad\chi_B(x)=1
\]

Substitute:

\[
=0+1-(0)(1)
\]

\[
=0+1-0
\]

\[
=\boxed{1}
\]

Since \(x\in A\cup B\), LHS = 1.

Both sides match.

### Situation B: \(x\notin A\cup B\)

This means:

\[
x\notin A\quad\text{AND}\quad x\notin B
\]

By De Morgan's Law:

\[
(A\cup B)^c=A^c\cap B^c
\]

Therefore:

\[
\chi_A(x)=0,\quad\chi_B(x)=0
\]

Substitute:

\[
=0+0-(0)(0)
\]

\[
=\boxed{0}
\]

Since \(x\notin A\cup B\), LHS = 0.

Both sides match.

### Conclusion

Both sides match in every possible case.

Therefore:

\[
\boxed{\chi_{A\cup B}(x)=\chi_A(x)+\chi_B(x)-\chi_A(x)\chi_B(x)}
\]

**Memory Trick:** Union = Add, then subtract the overlap.

This is similar to the inclusion-exclusion principle.

---

# 6. Identity 3: Complement

### Formula

\[
\boxed{\chi_{A^c}(x)=1-\chi_A(x)}
\]

### Meaning

Complement (\(A^c\)) means everything in the universal set \(S\) that is NOT in set A.

An element is either:
- Inside A, or
- Outside A (inside its complement).

Subtracting from 1 flips the value between 0 and 1.

### Proof by Cases

**Case 1: \(x\in A\)**

Since \(x\) belongs to A:

\[
\chi_A(x)=1
\]

RHS:

\[
1-\chi_A(x)=1-1=0
\]

LHS:

Since \(x\) is already in A, it cannot be in \(A^c\).

\[
\chi_{A^c}(x)=0
\]

Both sides equal 0.

**Case 2: \(x\notin A\)**

Since \(x\) does not belong to A:

\[
\chi_A(x)=0
\]

RHS:

\[
1-\chi_A(x)=1-0=1
\]

LHS:

Since \(x\) belongs to the universal set but not A, it belongs to \(A^c\).

\[
\chi_{A^c}(x)=1
\]

Both sides equal 1.

### Conclusion

Both sides match in both cases.

Therefore:

\[
\boxed{\chi_{A^c}(x)=1-\chi_A(x)}
\]

**Memory Trick:** Complement = Subtract from 1 (Flip the value).

---

# 7. Quick Comparison of All Three Identities

| Set Operation | Characteristic Function Formula | Memory Trick |
|---|---|---|
| Intersection (\(\cap\)) | \(\chi_A\chi_B\) | Multiply |
| Union (\(\cup\)) | \(\chi_A+\chi_B-\chi_A\chi_B\) | Add and subtract overlap |
| Complement (\(^c\)) | \(1-\chi_A\) | Flip from 1 |

### All Three Formulas Together

**1. Intersection**

\[
\boxed{\chi_{A\cap B}(x)=\chi_A(x)\chi_B(x)}
\]

**2. Union**

\[
\boxed{\chi_{A\cup B}(x)=\chi_A(x)+\chi_B(x)-\chi_A(x)\chi_B(x)}
\]

**3. Complement**

\[
\boxed{\chi_{A^c}(x)=1-\chi_A(x)}
\]

---

# 8. How to Write These Proofs in Exams

Whenever you are asked to prove a characteristic function identity:

1. Start with an arbitrary element \(x\in S\).
2. Write the possible membership cases.
3. Evaluate the LHS and RHS.
4. Substitute 0 or 1 according to membership.
5. Simplify the arithmetic.
6. Show that both sides are equal.
7. Write the final conclusion.

### Number of Cases to Remember

| Identity | Number of Cases |
|---|---:|
| Intersection | 4 |
| Union | 4 (3 inside + 1 outside) |
| Complement | 2 |

### Important Mathematical Terms

| Term | Meaning |
|---|---|
| LHS | Left-Hand Side |
| RHS | Right-Hand Side |
| Universal Set (\(S\)) | Set containing all elements under consideration |
| Intersection (\(\cap\)) | Elements common to both sets |
| Union (\(\cup\)) | Elements belonging to either or both sets |
| Complement (\(A^c\)) | Elements in the universal set but not in A |
| De Morgan's Law | \((A\cup B)^c=A^c\cap B^c\) |
| Characteristic Function | Function that returns 1 or 0 depending on membership |

---

# 9. Final Quick Revision

Remember these three simple rules:

- **AND = Multiply:** Both sets must contain the element.
- **OR = Add and subtract overlap:** Either set can contain the element.
- **NOT = Subtract from 1:** Reverse the membership value.

### The Most Important Concept

A characteristic function is simply a YES/NO detector:

\[
\boxed{
\text{YES (Inside Set)}=1
}
\]

\[
\boxed{
\text{NO (Outside Set)}=0
}
\]

To prove two characteristic functions are equal, check that their outputs match for every possible membership case.

**Final Rule: Same output for every \(x\in S\) means the two functions are equal.**

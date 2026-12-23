# CS101 — Topic 086: Formal Definition of an Algorithm

## 1. What Is an Algorithm?
An algorithm is an ordered set of unambiguous, executable steps that defines a terminating process.

Think of a cooking recipe: ingredients are inputs, instructions are steps, and the prepared dish is the output.

However, computers cannot rely on human intuition or guesswork. They need precise instructions.

---

## 2. Four Essential Properties of an Algorithm
**Remember: O – E – U – T**

### O — 1. Ordered Set
- Steps must follow a well-defined execution structure.
- Order does not necessarily mean a straight sequence.
- Algorithms can involve branching and parallel execution.
- **Example:** Multiple CPU cores performing different tasks simultaneously.

### E — 2. Executable (Effective)
- Every instruction must be doable and performable.
- Each step must be achievable within finite limits.
- **Valid:** Multiply a number by 1000.
- **Invalid:** Write down all positive integers (infinite task).

### U — 3. Unambiguous
- Every instruction must have exactly one clear interpretation.
- No guessing, creativity, or subjective judgment should be required.
- **Valid:** Add 5 to X.
- **Invalid:** Add salt until it tastes good.

### T — 4. Terminating Process
- An algorithm must eventually stop.
- It must not run forever.
- It should reach its intended result.
- **Valid:** Search a finite list and stop when the item is found or the list ends.
- **Invalid:** Repeat the same instruction forever.

---

## 3. Important Conceptual Differences

| Concept | Meaning |
| :--- | :--- |
| **Order** | Well-defined execution structure |
| **Sequence** | One linear arrangement of steps |
| **Effective** | Physically and practically doable |
| **Unambiguous** | Only one interpretation |
| **Terminating** | Eventually reaches an end |

> **Remember:** Order ≠ Sequence.
> Parallel algorithms can execute multiple tasks simultaneously while maintaining a defined execution structure.

---

## 4. Why Are These Properties Important?
- **Order:** Ensures instructions have a defined execution structure.
- **Effectiveness:** Prevents impossible tasks.
- **Unambiguity:** Prevents confusion and incorrect interpretations.
- **Termination:** Ensures the process does not continue forever.

### Algorithm vs. Informal Instructions

| Informal routine | Formal algorithm |
| :--- | :--- |
| May rely on common sense | Requires exact instructions |
| Can involve subjective judgment | No guessing required |
| May leave steps unspecified | Steps must be clearly defined |
| May not guarantee completion | Must terminate |

---

## 5. Important Exam Concepts
- **Parallel algorithms:** Multiple execution threads can run simultaneously.
- **Cause-and-effect order:** Hardware circuits follow logical dependencies and signal propagation.
- **Infinite task:** Cannot be completed in finite execution.
- **Infinite loop:** A process that never reaches termination.
- **Halting Problem:** A fundamental theoretical computer science problem concerning whether a program will eventually stop or run forever.
- **Alan Turing:** A major contributor to the theoretical foundations of computation.

---

## 6. Quick Exam Revision — MCQs
*Test your understanding (7/7 answered)*

**Q1. Which is the correct formal definition of an algorithm?**
- A collection of random instructions
- **An ordered set of unambiguous, executable steps defining a terminating process** *(Correct)*
- A program written in any language
- A sequence of mathematical equations
> An algorithm must satisfy all four properties: order, effectiveness, unambiguity, and termination.

**Q2. Does order necessarily mean a strict linear sequence?**
- Yes, always
- **No, parallel execution is also possible** *(Correct)*
- Only in hardware
- None of these
> Order means a defined execution structure, not necessarily one linear path.

**Q3. Which property is violated by 'Write down all positive integers'?**
- Unambiguity
- Termination only
- **Effectiveness** *(Correct)*
- Order
> An infinite task cannot be completed, so the instruction is ineffective.

**Q4. An instruction requiring personal judgment violates which property?**
- **Unambiguity** *(Correct)*
- Order
- Termination
- Effectiveness
> Subjective judgment can produce multiple interpretations.

**Q5. A process that repeats forever violates:**
- Order
- Effectiveness
- Unambiguity
- **Termination** *(Correct)*
> A valid algorithm must eventually terminate.

**Q6. What is a parallel algorithm?**
- An algorithm without instructions
- **An algorithm with simultaneous execution of tasks** *(Correct)*
- An algorithm that never ends
- An unordered collection

> Parallel algorithms allow multiple tasks or threads to execute concurrently.

**Q7. The Halting Problem is associated with:**
- Charles Babbage
- **Alan Turing** *(Correct)*
- Bill Gates
- John von Neumann

> Alan Turing made foundational contributions to the theory of computation.

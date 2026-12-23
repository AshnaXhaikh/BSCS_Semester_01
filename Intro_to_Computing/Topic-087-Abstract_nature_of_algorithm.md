# CS101 — Topic 087: The Abstract Nature of Algorithms

## 1. What Is Abstraction?
Abstraction means focusing on **what** something does rather than **how** it is implemented. It hides unnecessary implementation details and highlights the main idea.

> **Example:** You use an ATM to withdraw money without needing to understand its internal circuitry.

---

## 2. Algorithm vs. Representation
- **Algorithm:** The abstract logic or idea for solving a problem.
- **Representation:** The concrete form used to express that algorithm, such as code, formulas, text, or hardware.

```mermaid
mindmap
  root((ALGORITHM<br/>Abstract idea /<br/>Problem-solving logic))
    Formula
      Mathematics
    Code
      Python / C++
    Hardware
      Logic circuits
```

> **Remember:** Changing the representation does not necessarily change the underlying algorithm.

---

## 3. Story vs. Book Analogy
Think of an algorithm as a **story** and its representation as a **book**.

```mermaid
mindmap
  root((Story = Algorithm<br/>Abstract idea))
    Printed book
      Written representation
    E-book
      Digital representation
    Audiobook
      Audio representation
```

Translating a story into another language does not change its underlying plot. Similarly, converting an algorithm from Python to C++ does not change its underlying logic.

---

## 4. Multiple Representations of One Algorithm
**Example:** Celsius to Fahrenheit conversion.  
The same algorithm can be represented in three ways:

1. **Mathematical formula**
   $$F = \frac{9}{5}C + 32$$
2. **Natural language**  
   Multiply Celsius by 9/5, then add 32.
3. **Hardware**  
   Electronic circuits perform multiplication and addition to produce Fahrenheit.

> **Key concept:** Different representations, same underlying algorithm.

---

## 5. Audience and Level of Detail
The representation must provide enough detail for its intended audience:
- **Experts:** May understand brief instructions because they already possess background knowledge.
- **Beginners:** Need more detailed explanations.
- **Computers:** Require precisely defined instructions.

> **Example:** *"Convert Celsius into Fahrenheit."*  
> A meteorologist may understand immediately, while a beginner may need the conversion formula.

**Important:** Insufficient detail in a representation does not necessarily mean the underlying algorithm is incorrect.

---

## 6. Primitives
A **primitive** is a basic, well-defined building block used to represent algorithms. Every primitive has two important components:

| Component | Meaning | Example |
| :--- | :--- | :--- |
| **Syntax** | How it is written | `+` |
| **Semantics** | What it means | Addition |

### Syntax vs. Semantics
- **Syntax** = Appearance
- **Semantics** = Meaning

| Primitive | Syntax | Semantics |
| :--- | :--- | :--- |
| Addition | `+` | Add values |
| Condition | `IF` | Make a decision |
| Loop | `WHILE` | Repeat instructions |

> **Programming language** = Primitives + Rules for combining them.

### Types of Primitives
```mermaid
mindmap
  root((Primitives))
    Machine-level
      Low-level CPU instructions
      LOAD
      STORE
      ADD
    High-level
      Easier operations
      Python for / while
      "print()"
      Hides low-level details
```

---

## 7. Algorithm vs. Program vs. Process

```mermaid
mindmap
  root((From Idea to Execution))
    1. Abstract: Algorithm
      Conceptual logic
      Analogy: Story idea
    2. Concrete: Program
      Represented in code
      Analogy: Written book
    3. Dynamic: Process
      Active execution
      Analogy: Reading book aloud
```

| Concept | Nature | Key idea |
| :--- | :--- | :--- |
| **Algorithm** | Abstract | What to do |
| **Program** | Concrete | How it is represented |
| **Process** | Dynamic | Execution happening |

> **Exam trick:** A program is **static code**; a process is a **running instance** of that program.

---

## 8. Quick Exam Revision — MCQs
*Test yourself (10/10 answered — 10/10 correct)*

**Q1. What is abstraction?**
- Showing every implementation detail
- **Focusing on essential properties while hiding unnecessary details** *(Correct!)*
- Writing machine code
- Executing a program
> Abstraction focuses on what something does rather than its internal implementation.

**Q2. An algorithm is:**
- A specific programming language
- A physical computer
- **An abstract problem-solving method** *(Correct!)*
- A running process
> An algorithm is conceptual and independent of its representation.

**Q3. Changing Python code into C++ necessarily changes:**
- The underlying algorithm
- **The representation** *(Correct!)*
- The problem being solved
- The abstract logic
> The representation changes, but the algorithm can remain the same.

**Q4. Which is an example of an algorithm's representation?**
- An abstract idea only
- **A mathematical formula** *(Correct!)*
- A problem-solving concept
- The intention to solve a problem
> A mathematical formula is one concrete way to express an algorithm.

**Q5. What does syntax describe?**
- The meaning of an instruction
- The execution result
- **The written form of a primitive** *(Correct!)*
- The algorithm's termination
> Syntax describes the form or structure in which a primitive is written.

**Q6. What does semantics describe?**
- The appearance of symbols
- **The meaning or operation of a primitive** *(Correct!)*
- The number of instructions
- The programming language's name
> Semantics explains what a symbol or instruction actually does.

**Q7. A programming language consists of:**
- Only syntax
- Only semantics
- **Primitives and rules for combining them** *(Correct!)*
- Only machine instructions
> A language provides defined building blocks and rules for combining them.

**Q8. Which is a machine-level primitive?**
- Python `print()`
- **`LOAD`** *(Correct!)*
- Python `for` loop
- Natural language
> `LOAD` is an example of a low-level CPU instruction.

**Q9. Which concept refers to an actively executing program?**
- Algorithm
- Representation
- **Process** *(Correct!)*
- Syntax
> A process is the dynamic activity of executing a program.

**Q10. The story and book analogy represents:**
- Program and process only
- **Algorithm and representation** *(Correct!)*
- Syntax and semantics
- Input and output
> The story is the abstract algorithm; the book is its representation.

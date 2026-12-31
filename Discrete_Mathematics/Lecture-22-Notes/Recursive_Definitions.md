# MTH202 Lecture 22 — Recursive Definitions, Sets, Strings & Operations

Let's learn this entire lecture from the basics using simple language, structured steps, small examples, and exam-style thinking.

> **Core Idea:** **Recursion** = Building something using something already built.

Imagine building a tower with blocks:
- Start with one block.
- Add another block using the existing tower.
- Keep repeating.
- Don't allow blocks that weren't built using these rules.

This same idea is used to define numbers, strings, mathematical operations, and programming algorithms.

---

## Learning Roadmap
1. [What is a Recursive Definition?](#1-what-is-a-recursive-definition)
2. [Three Essential Components of Recursion](#2-three-essential-components-of-recursion)
3. [Recursively Defined Sets of Numbers](#3-recursively-defined-sets-of-numbers)
4. [Set Inclusion: Proving $S \subseteq A$](#4-set-inclusion-proving-s-subseteq-a)
5. [Recursively Defined Strings and $\Sigma^*$](#5-recursively-defined-strings-and-sigma)
6. [Step-by-Step String Derivation](#6-step-by-step-string-derivation)
7. [Recursive Definition of Summation ($\sum$)](#7-recursive-definition-of-summation-sum)
8. [Recursive Definition of Product ($\prod$)](#8-recursive-definition-of-product-prod)
9. [Important Exam Exercises](#9-important-exam-exercises)
10. [MCQs — Check Your Understanding](#10-mcqs--check-your-understanding)
11. [One-Page Revision Sheet](#11-one-page-revision-sheet)
12. [Highest-Priority Exam Takeaways](#12-highest-priority-exam-takeaways)

---

## 1. What is a Recursive Definition?

A **recursive definition** describes something by referring to a simpler version of that same thing.

Consider building this infinite sequence:

$$5,\ 10,\ 15,\ 20,\ 25,\ \ldots$$

Instead of listing every number (which never ends), we give rules:
- Start with $5$.
- Add numbers that can be produced by adding two existing numbers.

```text
Start: 5 (base number)
  ├── 5 + 5   = 10
  ├── 5 + 10  = 15
  ├── 10 + 10 = 20
  └── 10 + 15 = 25
Result: 5, 10, 15, 20, 25, ...

# **Module 3.6 — Notes: Inline Functions Explained**

These are the important points to write in your register. I've kept them concise while covering all the concepts.

## **1. Anatomy of a function invocation**

**Function invocation** means calling a function.

Example:

```cpp
int function(int parameter) {
    return parameter * 2;
}

int main() {
    int var = 1;
    var = function(var);
}
```

When a function is called:

1. The compiler has already translated the function into machine code.
2. The function's code is stored separately in memory.
3. Additional steps are performed to execute the function.

## **2. Prologue and Epilogue**

These are two important parts involved in an ordinary function invocation.

| Prologue                          | Epilogue                         |
| --------------------------------- | -------------------------------- |
| Executed before the function body | Executed after the function body |
| Transfers arguments               | Handles the returned result      |
| Sets up temporary working space   | Cleans up temporary stack space  |

**Stack:** A temporary memory area used during function execution to store information such as parameters and other necessary data.

Remember the sequence:

Prologue

Function body

Epilogue

## **3. Ordinary function invocation**

**Advantages:**

- Function code is stored only once.
- Saves memory.
- Keeps program code compact, regardless of how many times the function is called.

**Disadvantage:**

- Every invocation involves additional work (prologue, epilogue and transfer of control).
- Frequent calls to short functions may create unnecessary overhead.

## **4. Function inlining**

**Function inlining:** A technique in which the compiler inserts a function's code directly at its invocation point instead of performing an ordinary function call.

It is useful to consider when a function is:

- Short.
- Fast.
- Invoked frequently.

**Advantages:**

- Can reduce function-call overhead.
- May improve execution speed.

**Disadvantage:**

\- Can increase program code size because the function's code may be duplicated at multiple invocation points.

### **Ordinary function vs Inline function**

| Ordinary function      | Inline function                    |
| ---------------------- | ---------------------------------- |
| Code stored once       | Code may be inserted at call sites |
| Saves memory           | May use more memory                |
| Function-call overhead | Can reduce call overhead           |
| Compact code           | Potentially faster execution       |

## **5.&#x20;**`inline`**&#x20;keyword**

To request that a function be considered for inlining, use the `inline` keyword.

Example:

```cpp
inline int function(int parameter) {
    return parameter * 2;
}
```

Both forms are valid:

```cpp
inline int function(int parameter);
```

```cpp
int inline function(int parameter);
```

**Remember:** The `inline` keyword does not force the compiler to inline the function. The compiler makes the final decision.

## **6. Placement of the&#x20;**`inline`**&#x20;keyword**

When a function has a separate declaration and definition, all these arrangements are valid:

**A. In declaration only**

```cpp
inline int function(int parameter);

int function(int parameter) {
    return parameter * 2;
}
```

**B. In definition only**

```cpp
int function(int parameter);

inline int function(int parameter) {
    return parameter * 2;
}
```

**C. In both**

```cpp
inline int function(int parameter);

inline int function(int parameter) {
    return parameter * 2;
}
```

## **Important concepts to remember**

**Quick revision**

Must remember

1. Function invocation = calling a function.
2. Prologue = preparation before function execution.
3. Epilogue = return handling and cleanup after execution.
4. Stack = temporary memory area.
5. Ordinary calls save code space but involve call overhead.
6. Function inlining inserts function code at the call site.
7. Inlining can reduce overhead but increase code size.
8. `inline` suggests inlining; it does not guarantee it.
9. `inline` can appear before or after the return type.
10. It can be specified in the declaration, definition, or both.

## **Test yourself**

**1. Which executes before the function body?**

Epilogue

Prologue

Stack cleanup


**2. What is the main purpose of the stack in this explanation?**

Store temporary function information

Store the entire program permanently

Print function output


**3. What is the main disadvantage of inlining?**

More function parameters

Potentially larger code size

Functions cannot return values



**4. Does \`inline\` guarantee that a function will be inlined?**

Yes

No



Check answers
1. Prologue executes before the function body.
2. Stack stores temporary function information
3. One of the disadvantages of inlining is larger code size. 
4. No, Inline keyword just suggests inlining, final decision is made by the compiler. 

**Overhead** means extra work a computer performs beyond the main task, such as preparing a function call, transferring control, and cleaning up afterward. It consumes additional time and resources.

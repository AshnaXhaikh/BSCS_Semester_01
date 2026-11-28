# Operating Systems: Deadlock

## 1. What is Deadlock?
* **Definition:** A resource allocation problem in which two or more processes are permanently blocked from progressing because each process is holding a resource and waiting for another resource currently allocated to one of the other blocked processes.
* **Impact:** Severely degrades overall system performance because involved processes cannot finish their execution.

### Classic Exam Examples of Deadlock
1. **Hardware Resource Contention:**
   * Process A holds the **printer** and waits for the **CD player**.
   * Process B holds the **CD player** and waits for the **printer**.
   * Neither can proceed because neither will release what it holds first.
2. **Process Table Exhaustion (Forking):**
   * In systems like UNIX, processes create child processes to perform subtasks (known as **forking**).
   * If the scheduler's **process table** becomes completely full and every active process must create one more child process before it can finish, all processes block indefinitely.

---

## 2. Three Necessary Conditions for Deadlock
Analysis shows that deadlock **cannot occur** unless **all three** of the following conditions hold simultaneously:

1. **Competition for Non-Sharable Resources:** Processes compete for resources that can only be used by one process at a time (e.g., a physical printer).
2. **Partial Resource Allocation (Hold and Wait):** Resources are requested incrementally—after receiving some resources, a process continues executing and returns later to request additional resources.
3. **No Forcible Retrieval (No Preemption):** Once a resource is allocated to a process, the operating system cannot forcibly take it back; the process must release it voluntarily.

> **Key Principle:** Because *all three* conditions are required for deadlock to happen, eliminating **any single condition** prevents or resolves the deadlock.

---

## 3. Strategies for Handling Deadlock

### A. Deadlock Detection and Correction (Attacks Condition #3)
* **Philosophy:** Used when deadlock is considered rare enough that preventing it beforehand is unnecessary overhead. The OS lets processes run normally, detects if a deadlock occurs, and fixes it afterward.
* **Mechanism:** Forcibly retrieves allocated resources from one or more processes to break the cycle.
* **Example (Killing Processes):** If a deadlock occurs because the process table is full, OS routines—or a human administrator acting as **super user**—can forcibly terminate (**kill**) selected processes. This frees up entries in the process table, breaking the deadlock so remaining processes can finish.

---

### B. Deadlock Avoidance Schemes (Attacks Conditions #1 & #2)
* **Philosophy:** Proactively prevents deadlock from ever occurring by ensuring at least one of the first two conditions is never met.

#### 1. Attacking Condition #2 (Partial Allocation)
* **All-at-Once Resource Request:** Require every process to request **all** of the resources it will ever need upfront at a single time before execution begins. If all resources aren't available, the process waits without holding anything.

#### 2. Attacking Condition #1 (Non-Sharable Resources)
* **Virtualizing Resources via Spooling:** Convert a non-sharable resource into a *sharable* one by creating the illusion of multiple devices.
* **How Spooling Works (Printer Example):**
  1. Multiple processes request access to the single physical printer.
  2. Instead of connecting each process directly to the physical printer's device driver, the OS grants every request by connecting each process to a virtual driver that writes the print data to **mass storage** (disk).
  3. Each process behaves as though it has exclusive access to the printer and completes its task without waiting.
  4. Later, when the physical printer is free, the OS transfers the queued data from mass storage to the printer.
* **Definition of Spooling:** The technique of holding output data in mass storage so it can be sent to a device at a later, more convenient time.

---

## 4. Quick Exam Review (Summary Table & Q&A)

| Term / Concept | Exam-Ready Definition |
| :--- | :--- |
| **Deadlock** | A state where two or more processes are blocked indefinitely, each waiting for a resource held by another. |
| **Forking** | UNIX terminology for a process creating a new child process to perform a subtask. |
| **Killing (a process)** | Forcibly terminating a process (by the OS or super user) to reclaim its resources and break a deadlock. |
| **Detection & Correction** | Allowing deadlock to occur, detecting it, and breaking it by forcibly retrieving resources (attacks Condition #3). |
| **Deadlock Avoidance** | Preventing deadlock beforehand by requiring upfront resource requests (Condition #2) or sharing resources (Condition #1). |
| **Spooling** | Holding output data in mass storage for later transfer to a slow/non-sharable device, creating the illusion of multiple devices. |

### Practice Questions
* **Q1: List the three conditions required for deadlock to occur.**
  * *Answer:* (1) Competition for non-sharable resources, (2) partial/incremental resource requests, and (3) inability to forcibly retrieve allocated resources.
* **Q2: How does spooling prevent deadlock on a printer?**
  * *Answer:* It attacks the non-sharable resource condition by routing print jobs to mass storage instead of the physical printer, allowing processes to proceed immediately as if multiple printers existed.
* **Q3: Which deadlock condition is targeted when an administrator "kills" a process?**
  * *Answer:* Condition #3 (that allocated resources cannot be forcibly retrieved), which falls under **deadlock detection and correction**.

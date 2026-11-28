# Operating Systems: Security Attacks from Inside

## 1. Nature of Insider & Post-Login Attacks
* **Who is the Attacker?** Either an external intruder who has already bypassed login controls, or an authorized insider acting with malicious intent.
* **Primary Objective:** Explore the system to steal sensitive information or locate areas to insert destructive software (malware).
* **Two Scenarios of Access:**
  1. **Administrator Account Compromised:** Exploration and modification are trivial because full privileges are already granted—this is why administrator passwords must be strictly guarded.
  2. **General User Account Compromised:** The attacker has restricted privileges and must **trick the operating system** into granting unauthorized access beyond those limits.
* **Common Targets for Privilege Escalation:**
  * **Memory Manager:** Tricking the OS into letting a process access main memory cells outside its assigned region.
  * **File Manager:** Tricking the OS into retrieving restricted files that the user should not be allowed to read or modify.

---

## 2. Hardware Defense #1: Memory Protection Registers
* **The Threat:** Without memory boundaries, a malicious or buggy process could overwrite the operating system itself in main memory and hijack full control of the machine.
* **How CPUs Prevent This:**
  1. Modern multiprogramming CPUs include **special-purpose registers** (base/bounds or upper and lower limit registers).
  2. The OS loads the **upper and lower memory limits** of a process's allotted memory area into these registers.
  3. During execution, the CPU checks **every single memory reference** against these limit registers.
  4. **Violation Response:** If a process tries to access an address outside its designated boundaries, the CPU immediately triggers an **interrupt sequence**, transferring control back to the OS to handle the violation (e.g., terminating the offending process).

---

## 3. Hardware Defense #2: CPU Privilege Levels (Dual-Mode Operation)
* **The Loophole in Memory Registers Alone:** If a regular process could modify the special-purpose registers holding its own memory limits, it could simply increase its upper limit register and access unauthorized memory freely.
* **The Solution (Two CPU Execution Modes):**
  1. **Privileged Mode (Kernel / Supervisor Mode):**
     * The CPU can execute **all** instructions in its machine language instruction set.
     * Reserved strictly for the Operating System.
  2. **Non-Privileged Mode (User Mode):**
     * The CPU can only execute a **restricted subset** of safe instructions.
     * Used whenever regular user processes are running.

### Privileged Instructions
* **Definition:** Machine-language instructions that can **only** be executed when the CPU is in **privileged mode**.
* **Key Examples:**
  * Modifying memory limit registers.
  * Changing the CPU's current privilege mode.
  * Altering hardware timers or directly accessing peripheral devices.
* **Violation Mechanism:** If a process in non-privileged mode attempts to execute a privileged instruction, the CPU automatically triggers an **interrupt**, which switches the CPU back into **privileged mode** and hands control to an **OS interrupt handler**.

---

## 4. Lifecycle of CPU Privilege Switching
1. **System Boot:** When the computer is first powered on, the CPU starts in **privileged mode**, allowing the OS to initialize hardware and execute all instructions during startup.
2. **Dispatching a User Process:** Before giving a user process a time slice to run, the OS executes a *"change privilege mode"* instruction to switch the CPU into **non-privileged mode**.
3. **Monitoring & Traps:** While the process runs in non-privileged mode, any attempt to breach memory limits or run privileged instructions triggers an interrupt, returning control (and privileged mode) safely back to the OS.

---

## 5. Risks of Flaws in Privilege Control
Even though privilege levels are the OS's primary security mechanism, designing them is complex, and software/hardware bugs still occur. A single flaw in privilege control can lead to system-wide compromise:

| Compromised Resource / Mechanism | Resulting Impact on System Security |
| :--- | :--- |
| **Multiprogramming Timer** | A process can extend its own time slice indefinitely, monopolizing the CPU and starving other processes. |
| **Peripheral Devices** | A process can bypass the **File Manager** and read/write files directly on storage devices without authorization checks. |
| **Memory Bounds / Limits** | A process can read sensitive data or corrupt memory belonging to other active processes or the OS itself. |

---

## 6. Quick Exam Review (Key Definitions & Q&A)

| Term | Exam-Ready Definition |
| :--- | :--- |
| **Special-Purpose Limit Registers** | CPU registers storing the upper and lower memory boundaries assigned to a process, checked on every memory access. |
| **Privileged Mode** | The CPU execution state in which all machine instructions are permitted (used by the OS). |
| **Non-Privileged Mode** | The restricted CPU execution state used for user processes where dangerous hardware/control instructions are blocked. |
| **Privileged Instructions** | Machine instructions restricted exclusively to privileged mode (e.g., changing limit registers or switching CPU modes). |

### Practice Questions
* **Q1: Why are special-purpose memory limit registers alone not enough to protect main memory?**
  * *Answer:* Because without privilege restrictions, a malicious process could simply execute instructions to change the values inside its own upper/lower limit registers and grant itself access to more memory.
* **Q2: What happens when a user process tries to execute a privileged instruction in non-privileged mode?**
  * *Answer:* The CPU refuses to execute the instruction and triggers an interrupt, which switches the CPU to privileged mode and transfers control to an interrupt handler inside the operating system.
* **Q3: What are three consequences if a flaw allows a user process to bypass privilege restrictions?**
  * *Answer:* (1) Altering the system timer to hog CPU time, (2) accessing peripheral devices directly to bypass file manager permissions, and (3) reading or altering memory belonging to other processes.

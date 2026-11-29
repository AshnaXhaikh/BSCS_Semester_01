# 🔐 Operating Systems — Security Attacks from Inside

> Think of your computer as a secure building. An attacker may get inside, but that doesn't mean they have access to every room.

---

## 1. 🕵️ Inside Attack — What is the Threat?

An attacker may already be inside the system, either by:

- **Compromised account:** An outsider who bypassed login controls.
- **Malicious insider:** An authorized user abusing their access.

### 🎯 Their Goal
Steal sensitive information, install malware, or gain higher privileges.

### Two Types of Compromised Accounts

| Account | Attacker's Situation |
|---|---|
| 👑 Administrator | Almost full control already |
| 👤 General User | Must bypass restrictions (**Privilege Escalation**) |

**Common targets:** 🧠 Memory Manager & 📁 File Manager

---

## 2. 🧠 Memory Protection Registers

Imagine every process gets its own **fenced memory area**.

```mermaid
flowchart TD
    A["Main Memory (RAM)"] --> B["Operating System"]
    A --> C["Process A - Allowed Memory"]
    A --> D["Process B - Allowed Memory"]
    C --> E["Attempt to access outside boundary"]
    E --> F["🚨 CPU detects violation"]
    F --> G["Interrupt → OS takes control"]
```

- CPU stores memory boundaries in special registers (**Lower & Upper Limits**).
- Every memory access is checked by the CPU.
- Outside the boundary? 🚫 Access denied → interrupt → OS takes control.

> 🔒 **Memory Rule:** A process must stay inside its own memory fence.

---

## 3. ⚙️ CPU Modes — Two Levels of Power

Imagine two access levels inside a secure building.

```mermaid
flowchart LR
    A["🛡️ Privileged Mode<br/>KERNEL / SUPERVISOR<br/>Full CPU Control"] 
    B["👤 Non-Privileged Mode<br/>USER MODE<br/>Restricted Instructions"]
    A <-->|Controlled Mode Switching| B
```

| 🛡️ Privileged Mode | 👤 Non-Privileged Mode |
|---|---|
| Kernel / Supervisor Mode | User Mode |
| Used by OS | Used by user applications |
| All instructions permitted | Restricted instructions only |

### Why do we need two modes?

Without mode restrictions, a process could simply increase its memory limits and access anything it wanted!

> 🔒 The OS keeps the keys to sensitive operations.

---

## 4. 🔑 Privileged Instructions

Certain dangerous instructions can only be executed in **Privileged Mode**.

### Examples

- Changing memory limit registers
- Changing CPU privilege modes
- Controlling hardware devices
- Modifying hardware timers

### 🚨 What if a user tries one?

```mermaid
flowchart LR
    A["User Mode"] --> B["Attempts Privileged Instruction"]
    B --> C["🚨 CPU Rejects It"]
    C --> D["Interrupt / Trap"]
    D --> E["OS Handler Takes Control"]
```

> The CPU refuses to execute the unauthorized instruction.

---

## 5. 🔄 CPU Mode Switching — How It Works

```mermaid
flowchart TD
    A["① System Boot<br/>CPU starts in Privileged Mode"] --> B["② OS Initializes<br/>Configures hardware & system"]
    B --> C["③ User Process Runs<br/>CPU switches to User Mode"]
    C --> D{"④ Violation or Interrupt?"}
    D -->|Yes| E["CPU transfers control to OS"]
    D -->|No| C
    E --> F["⑤ OS Handles the Event<br/>Privileged Mode"]
    F --> C
```

### Remember

- **System Boot:** CPU starts in privileged mode.
- **OS Initialization:** OS configures hardware and system.
- **User Process:** OS switches CPU to non-privileged mode.
- **Violation:** Interrupt transfers control back to OS.
- **OS Response:** OS handles the event in privileged mode.

> OS = Privileged 🔑 | User Process = Restricted 👤

---

## 6. 💥 What if Security Fails?

| Compromised Resource | Result 💥 |
|---|---|
| ⏱️ Multiprogramming Timer | Process monopolizes CPU → other processes starve |
| 💽 Peripheral Devices | Bypasses File Manager → unauthorized disk access |
| 🧠 Memory Limits | Reads/modifies other processes or OS memory |

---

## 7. 📝 Quick Exam Revision

### Remember These 4 Concepts!

| Term | Exam-Ready Definition |
|---|---|
| **Special-Purpose Registers** | CPU registers storing upper and lower memory boundaries assigned to a process, checked on every memory access. |
| **Privileged Mode** | CPU execution state in which all machine instructions are permitted; used by the OS. |
| **Non-Privileged Mode** | Restricted CPU execution state used by user processes. |
| **Privileged Instructions** | Machine instructions allowed only in privileged mode, such as changing memory limits or CPU modes. |

---

## 🎯 Exam Questions

### Q1. Why are memory limit registers alone insufficient?

Because a process could modify its own limits and gain unauthorized memory access if privilege restrictions were absent.

### Q2. What happens if a user executes a privileged instruction?

CPU refuses it, triggers an interrupt/trap, and transfers control to the OS handler.

### Q3. What can happen if privilege control fails?

1. CPU monopolization (timer manipulation).
2. Unauthorized device/disk access.
3. Access or corruption of other processes' memory.

---

## 🧠 The 10-Second Memory Trick

# FENCE → MODE → LOCK → TRAP

- **FENCE** 🧠 Memory boundaries protect memory.
- **MODE** ⚙️ OS has power; users have restrictions.
- **LOCK** 🔑 Dangerous instructions are OS-only.
- **TRAP** 🚨 Violations send control back to OS.

> If you remember these four words, you can reconstruct most of this lecture in your exam. 🌱

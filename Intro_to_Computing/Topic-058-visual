# **🔐 Operating Systems — Security Attacks from Inside**

Think of your computer as a secure building. An attacker may get inside, but that doesn't mean they have access to every room.

[Accesso non autorizzato ad un sistema informatico aziendale](https://images.openai.com/static-rsc-4/w2aUTIMEapWoWrsPE-hyWPwKN-VqC9Pr_CYSpz4NBcJ11FMSxiyXT89rR2Js5FGjiB9skHnJGI5qiBSifusN-saeUNDzlj74gq4RxTdpu6lhZnJFtkayrGv7nsFmDECsAL92nU0RIPGAGZuu-guPjOS4phC-SakvCcc2tGbE-Gk?purpose=inline)

[Database protection, Cyber security, Data Center, File management, cloud storage, Privacy data protection](https://images.openai.com/static-rsc-4/PHrKTOZ-7tNzblY-hC52XTYP1M41XvUxhtKPvRiGBO7uvinkp090YDj2s94FRO8Ue3ocRHxLRvFBhlEOrK9kaoIMYsC2ofQ5rzpy1v-fVg-6rPFlyVfczy4DB_1mPU0GvGrbZ7CxTxQMqiM_OgyMfUJPemCV9FopYPbM1_yzyg_V-4pjSgqZ7PelrY3qdg4d?purpose=inline)

[Cyber security vector illustration concept with characters. Data security, protected access control, privacy data protection. Modern flat style for landing page, web banner, infographics, hero images](https://images.openai.com/static-rsc-4/25UozqzB8N0ECcOZsm-f2rrrDe6hRav5fNcjXc4VtEARx9XazgEF5J6hxWJdYVVZLnnYZHPnyTjZrmMn7hiMvPJx3QvB-Sl-q2grN-c-XVhdZgqD5xdYrec2qcaaB3vWgA2B-533ovAbJIU998xcCkmb0bGIFSzn_FKLRHTW03rgo5BC5iNXeHwsiMW6_gTQ?purpose=inline)

9

## **1. 🕵️ Inside Attack — What is the threat?**

An attacker may already be inside the system, either by:

- **Compromised account:** An outsider who bypassed login.
- **Malicious insider:** An authorized user abusing their access.

**Their goal:**

Steal sensitive data, install malware, or gain higher privileges.

| Account compromised | Attacker's situation                                |
| ------------------- | --------------------------------------------------- |
| 👑 Administrator    | Almost full control already                         |
| 👤 General User     | Must bypass restrictions (**Privilege Escalation**) |

**Common targets:** Memory Manager 🧠 & File Manager 📁

## **2. 🧠 Memory Protection Registers**

[PPT - Memory Management PowerPoint Presentation, free download - ID:1965274](https://images.openai.com/static-rsc-4/7n4IEzYbLghQhrDDL71nBEsCg5ABq2el2Mnf-PioKIJdIAwbLbvrLBlmev9PO9etic_B_E86SbflM9MA_CfUXxC_TqfrjmuvwS16jKI_96FL4h75NvUuJtI6w5880R20nrDISukIiQUlPak972pA0Aih5A61iksFfCswwniXVz4?purpose=inline)

[PPT - Software Types PowerPoint Presentation, free download - ID:3510833](https://images.openai.com/static-rsc-4/5NE4MKl7OlCk6QfkYHazLck_9jlorEATv0vWNjvtFosnHEs55WMO4IOtp1xTiAM4lo4WYDapEi3P_5SymxeLPMasZDGTi26qb0uB7EU3ZKbR-EDohp3wK8Dt_JvgHzKe96IZllS4u9nmA8qOR4bMQZt4xh9b73lq-rAcTXKSMO4?purpose=inline)

[PPT - Main Memory PowerPoint Presentation, free download - ID:1965411](https://images.openai.com/static-rsc-4/mFThnqxQWTizOxSa-RfUWykxifd2tRLVfpfcTk4pyePmvn5HTKJc1f6ubqQg73jwGTTQZF_lqGiR3IVtG5n6i7stRsv7vVsPShfgdBa_WIcKiJQgsabbLHmZDmTX2Cp8Bdqqe-gcj33KfxnnXlhJST8LWeCBnrPkiDAfvRsngiA?purpose=inline)

6

Imagine every process gets its own **fenced memory area**.

- CPU stores the memory boundaries in special registers (**Lower & Upper Limits**).
- Every memory access is checked by the CPU.
- Outside the boundary? 🚫 Access denied → interrupt → OS takes control.

Memory rule

A process must stay inside its own memory fence.

## **3. ⚙️ CPU Modes — The Two Levels of Power**

[Security Desktop Icon](https://images.openai.com/static-rsc-4/Y0lFFJlFEKjGx1Sah7NsgXH0PaFTps29T1JvbJTdGuX0XAWtHLQZ9AQNISpWhPblxeHdgdcJOgyJO0b-RXXHzknAI_iXOyI8rtRBYWTaK81XgV6DTSk9GYeLtwKTtOwGSqNlt-V_CPW36g_DYkyt9dffDA697P3bn9CakhUBarkP1yPUH9mHu6Nd63GzPf0o?purpose=inline)

**🛡️ Privileged Mode**

KERNEL / SUPERVISOR

OS has full control. All instructions permitted.

[Laptop computer with user icon](https://images.openai.com/static-rsc-4/OJWMp3n2OKQAlD8syUojeuAACLNwwPdaPPn5le4l0L5izh7H_fa30GI4rvgyl69Pg5jY0p3CaD01q9-RnvL_qKPbRiAADy4KBDd3hu6d4dcTIxn0SadStGmdJ85B83UwxAZgJKdBhHmYzlREBw3u5b0LEwjruItoR525Uyipjy2M-7fCeaBieb4fsi60KgrD?purpose=inline)

**👤 Non-Privileged Mode**

USER MODE

Applications run with restricted instructions.

### **Why do we need two modes?**

Without mode restrictions, a process could simply increase its memory limits and access anything it wanted!

🔒 The OS keeps the keys to sensitive operations.

## **4. 🔑 Privileged Instructions**

Certain dangerous instructions can only be executed in **Privileged Mode**.

Examples:

- Changing memory limit registers
- Changing CPU privilege modes
- Controlling hardware devices
- Modifying hardware timers

**What if a user tries one?**

User Mode → Privileged Instruction → 🚨 Interrupt → OS takes control

The CPU refuses to execute the unauthorized instruction.

## **5. 🔄 CPU Mode Switching — How it works**

**① Boot**

CPU starts in privileged mode

**② OS Initializes**

OS configures hardware & system

**③ User Process Runs**

OS switches CPU → User Mode

**④ Violation / Interrupt**

CPU transfers control back to OS

**⑤ OS Handles It**

OS runs in privileged mode & responds

Remember: OS = Privileged 🔑 | User Process = Restricted 👤

## **6. 💥 What if Security Fails?**

[Zero Day Vulnerability — KI0DAY Research](https://images.openai.com/static-rsc-4/h5e0rWIjq51_fo3U4VIVPKEP4ipnj8UYZ6X6imB6MxxJ-5K8xqbEz92oXwnIjlsrSCaFv5jn43i8EeH61nJWFcZosbUWbgpvPudjiSka-i_15Uzo09I4-J_deqYgZ4_8SzE8f_4levp5F_pBBWTNFzvP9q6r0g3fk9kQMb6MzCw?purpose=inline)

| If the attacker compromises... | Result 💥                                        |
| ------------------------------ | ------------------------------------------------ |
| ⏱️ Timer                       | Hijacks CPU time → starves other processes       |
| 💽 Peripheral devices          | Bypasses File Manager → unauthorized disk access |
| 🧠 Memory limits               | Reads / modifies other processes or OS memory    |

## **7. 📝 Quick Exam Revision**

## **Remember these 4 concepts!**

**1. Special-Purpose Registers**

Store a process's memory boundaries; CPU checks each access.

**2. Privileged Mode**

Full CPU instruction access; used by the OS.

**3. Non-Privileged Mode**

Restricted instruction access; used by user applications.

**4. Privileged Instructions**

Instructions allowed only in privileged mode.

### **🎯 Exam Questions**

**Q1. Why are memory limit registers alone insufficient?**

Because a process could modify its own limits and gain unauthorized memory access if privilege restrictions were absent.

**Q2. What happens if a user executes a privileged instruction?**

CPU refuses it, triggers an interrupt, and transfers control to the OS handler.

**Q3. What can happen if privilege control fails?**

- CPU monopolization (timer manipulation)
- Unauthorized device/disk access
- Access or corruption of other processes' memory

## **🧠 The 10-Second Memory Trick**

FENCE → MODE → LOCK → TRAP

- **FENCE** 🧠 Memory boundaries protect memory.
- **MODE** ⚙️ OS has power; users have restrictions.
- **LOCK** 🔑 Dangerous instructions are OS-only.
- **TRAP** 🚨 Violations send control back to OS.

If you remember these four words, you can reconstruct most of this lecture in your exam. 🌱

# Operating Systems: Security Attacks from Outside

## 1. Core Purpose & Access Control
* **Primary Security Goal:** Protect computer resources from unauthorized access, particularly in multi-user environments.
* **User Accounts:** Internal records maintained by the Operating System (OS) for each authorized user. Each account stores:
  * **Username** (identification)
  * **Password** (authentication)
  * **Privileges** (authorization levels defining what files/software the user can access)
* **Login Procedure:** The sequence of transactions where a user initiates contact with the OS and verifies their identity against their account record to gain system access.

---

## 2. The Administrator (Super User)
* **Role:** The privileged individual responsible for creating and managing user accounts.
* **Authentication:** Logs in using an administrator-specific name and password to gain elevated access.
* **Key Capabilities (Denied to Normal Users):**
  * Altering core OS settings.
  * Modifying critical software packages.
  * Assigning or adjusting privileges for other users.
  * Performing system-wide maintenance and monitoring activities.

---

## 3. Auditing Software & Threat Detection
**Auditing software** consists of specialized utilities used by administrators to record, monitor, and analyze system activities to detect malicious or accidental destructive behavior.

### What Auditing Software Detects:
1. **Brute-Force / Unauthorized Login Attempts:**
   * Identifies a sudden flood of failed login attempts using incorrect passwords, signaling an outsider trying to break into the system.
2. **Anomalous User Behavior (Account Compromise):**
   * Flags actions that deviate sharply from a user's normal history.
   * *Exam Example:* A user who normally only runs word processors and spreadsheets suddenly attempts to run technical utilities or access restricted software outside their usual privileges.
3. **Sniffing Software (Trojans / Spoofed Logins):**
   * Detects unauthorized background programs left running to secretly record system activity and transmit it to an intruder.
   * *Classic Attack Example:* A fake login program that mimics the real OS login screen, tricking authorized users into handing over their usernames and passwords to an impostor.

---

## 4. The Human Factor (User Carelessness)
Despite advanced technical safeguards, **user carelessness** remains one of the biggest vulnerabilities in computer security.

* **Common Security Mistakes by Users:**
  * Choosing weak, easily guessed passwords (e.g., personal names, birthdates).
  * Sharing passwords with friends or colleagues.
  * Failing to update/change passwords regularly.
  * Moving offline mass storage devices (e.g., USB drives, external disks) carelessly between different machines, risking data corruption or malware spread.
  * Importing unapproved third-party software that can bypass or subvert OS security controls.
* **Institutional Countermeasure:** Large organizations establish and enforce **Acceptable Use / Security Policies** that formally define user responsibilities and security requirements.

---

## 5. Quick Exam Review (Key Definitions & Q&A)

| Term | Exam-Ready Definition |
| :--- | :--- |
| **Account** | An OS record containing a user's name, password, and access privileges. |
| **Login Procedure** | The transaction sequence used to establish initial contact and authenticate a user with the OS. |
| **Super User / Administrator** | A highly privileged user who manages accounts, OS settings, software packages, and security monitoring. |
| **Auditing Software** | Utility programs that log and analyze system activity to detect unauthorized access or abnormal behavior. |
| **Sniffing Software** | Malicious background software that records user activity (such as keystrokes or fake login inputs) and reports it to an intruder. |

### Practice Questions
* **Q1: How does an OS control access in a multi-user system?**
  * *Answer:* By requiring users to go through a login procedure that verifies their credentials against stored user accounts containing their username, password, and assigned privileges.
* **Q2: Give two indicators that auditing software uses to spot a security breach.**
  * *Answer:* (1) A high volume of failed login attempts with wrong passwords, and (2) sudden behavioral anomalies, such as a non-technical user attempting to execute restricted system utilities.
* **Q3: How does a fake login program act as sniffing software?**
  * *Answer:* It simulates the genuine OS login prompt so authorized users unknowingly type their usernames and passwords directly into the intruder's program.

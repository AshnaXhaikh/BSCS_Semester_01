# 🌐 Networking & the Internet — Distributed Systems

## 1. Distributed Systems

A **Distributed System** consists of multiple computers connected through a network that work together to perform tasks or provide services.

Instead of relying on one computer, tasks and resources are shared among several computers.

**Why do we use distributed systems?**
- Handle large workloads
- Improve reliability
- Share computing resources
- Reduce the burden on a single computer

---

## 2. Types of Distributed Computing

### 🖥️ Cluster Computing

Multiple computers work **closely together**, usually within the same organization and connected through a high-speed network, to behave like a powerful computing system.

**Example:** Several servers handling requests for the same website.

**Advantages:**
- **High Availability:** If one computer fails, others may continue providing services.
- **Load Balancing:** Work is distributed among computers to prevent overloading.
- **Cost Efficiency:** Multiple smaller computers can be cheaper than one powerful supercomputer.

---

### 🌍 Grid Computing

Computers located in different places, sometimes owned by different people or organizations, cooperate to complete large computational tasks.

**Example:** People contributing their unused home-computer processing power to scientific research.

**How it works:**
1. A large task is divided into smaller tasks.
2. Tasks are distributed to different computers.
3. Each computer processes its assigned task.
4. Results are collected and combined.

**Examples:** BOINC and Condor (HTCondor).

---

### ☁️ Cloud Computing

Cloud computing provides shared computing resources over the Internet that users can access or rent whenever needed.

Instead of purchasing and maintaining physical computers, users can rent computing resources from cloud providers.


**Examples**

| Service         | Purpose                                             |
| --------------- | --------------------------------------------------- |
| Amazon EC2      | Rent virtual computers/servers                      |
| Google Drive    | Store and access files online                       |
| Google Apps     | Use online applications and collaborate             |
| Cloud platforms | Deploy applications without owning physical servers |

**Advantages:**
- Cost-effective
- Scalable (increase or decrease resources when needed)
- Convenient access
- No need to maintain physical hardware


**Concerns**

- **Privacy:** Data is stored on systems managed by someone else.
- **Security:** Data and services may be exposed to cyberattacks.
- **Ownership:** You may not know exactly where your data is stored or who operates the hardware.
- Dependence on cloud providers
- Less control over hardware and data storage

**What can we get from the Cloud?**

- Virtual computers (VMs)
- Storage
- Databases
- Processing power
- Applications
- Networking services

---

## **3. Cluster vs. Grid vs. Cloud Computing**

| Feature         | Cluster                   | Grid                              | Cloud                         |
| --------------- | ------------------------- | --------------------------------- | ----------------------------- |
| Connection      | Tightly connected         | Loosely connected                 | Internet-based resources      |
| Computers       | Usually located together  | May be geographically distributed | Provider's data centers       |
| Ownership       | Usually one organization  | May involve multiple owners       | Cloud provider                |
| Main purpose    | Performance & reliability | Large-scale cooperative computing | On-demand computing resources |
| Resource access | Dedicated                 | Shared/volunteer resources        | Rented or allocated on demand |
| Example         | Server cluster            | BOINC                             | Amazon EC2                    |
---

## 4. Real-Life Analogy

Imagine you need 100 computers to complete a task:

- **Cluster:** 100 computers working together in the same organization.
- **Grid:** 100 computers from different locations contributing to the task.
- **Cloud:** You rent 100 computers from a service provider when you need them.

---



## **5. The Big Picture**

All three are forms of **Distributed Computing**, where multiple computers cooperate rather than depending entirely on one machine.

## **📝 Exam Revision**

| Term               | Definition                                                                            |
| ------------------ | ------------------------------------------------------------------------------------- |
| Distributed System | Multiple computers executing processes that communicate and cooperate over a network. |
| Cluster Computing  | Closely connected computers working together like a powerful system.                  |
| High Availability  | Ability to keep services running even when some components fail.                      |
| Load Balancing     | Distributing workload across computers to avoid overload.                             |
| Grid Computing     | Loosely connected computers cooperating on large tasks.                               |
| Cloud Computing    | Providing shared computing resources over a network on demand.                        |
| Virtual Machine    | A software-based computer that behaves like a physical computer.                      |

### 🧠 Memory Trick

- **Cluster → Close together**
- **Grid → Geographically distributed**
- **Cloud → Get resources when needed**

> Multiple computers can work together to provide greater computing power, reliability, and flexibility than a single computer.





Easy way to remember:

- **Cluster →** Work closely together.
- **Grid →** Work together from different places.
- **Cloud →** Rent computing resources when needed.

### **Important Exam Questions**

**Q1. What is a distributed system?**\
A system in which software processes execute on multiple computers and communicate through a network to accomplish tasks.

**Q2. Differentiate cluster and grid computing.**\
Cluster computers are closely connected and usually work within a single organization, while grid computers are loosely connected and may be geographically distributed or owned by different organizations.

**Q3. What is load balancing?**\
The process of distributing workloads across multiple computers to improve performance and prevent overload.

**Q4. What is cloud computing?**\
Cloud computing provides computing resources such as storage, servers, and applications over the Internet whenever required.

**Q5. What are the major concerns of cloud computing?**\
Privacy, security, and control over data and computing resources.

> **One computer is limited. Multiple connected computers can share the workload, improve reliability, and perform much larger tasks.**

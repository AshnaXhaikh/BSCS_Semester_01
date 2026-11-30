# 🌐 Networking & the Internet — Methods of Process Communication

> How do programs communicate, share resources, and work together—even when they run on different computers?

---

## 1. 💬 Inter-Process Communication (IPC)

**Inter-Process Communication (IPC):** The exchange of messages between processes to coordinate actions or accomplish tasks.

Processes communicate to:

- 🤝 Coordinate their work
- 📩 Send and receive requests
- 🗂️ Share information and resources

Two common communication models:

```mermaid
flowchart TD
    A["Process Communication (IPC)"] --> B["Client–Server 🖥️"]
    A --> C["Peer-to-Peer (P2P) 🤝"]
    B --> D["One provides; others request"]
    C --> E["Peers both provide and receive"]
```

---

## 2. 🖥️ Client–Server Model

A communication model in which **clients request services and a server fulfills those requests.**

```mermaid
flowchart TD
    C1["Client 1"] --> S["Central Server"]
    C2["Client 2"] --> S
    C3["Client 3"] --> S
    S --> C1
    S --> C2
    S --> C3
```

| Role | Function |
|---|---|
| 🧑 Client | Requests a service |
| 🖥️ Server | Provides the requested service |

### Real-Life Examples

- 🖨️ **Print Server:** Multiple computers send printing requests to one shared printer.
- 📁 **File Server:** One computer stores files; others request access to them.

> **Remember:** Clients request → Server responds.

---

## 3. 🤝 Peer-to-Peer (P2P) Model

A communication model in which **each peer can both request and provide services to other peers.**

Unlike Client–Server, there is no requirement for one central server to provide every service.

```mermaid
flowchart TD
    A["Peer A"] <--> B["Peer B"]
    B <--> C["Peer C"]
    C <--> D["Peer D"]
    D <--> A
    A <--> C
```

### Each Peer Can

- 📥 Receive data from other peers.
- 📤 Send data to other peers.
- 🔄 Share resources directly.

### Examples

- 💬 Instant messaging
- 🎮 Multiplayer interactive games
- 📁 File sharing and distribution

---

## 4. 📁 P2P File Sharing — Swarm

In P2P file sharing, a peer can download a file from other peers and then share those downloaded parts with additional peers.

```mermaid
flowchart TD
    A["Peer A 📥"] --> B["Peer B 📥"]
    B --> C["Peer C 📥"]
    C --> D["Peer D 📥"]
    A --> C
    B --> D
    D --> A
```

> 🌊 **Swarm:** A collection of peers participating in the distribution and sharing of a file.

### Traditional vs. P2P File Distribution

```mermaid
flowchart TD
    subgraph CS["Client–Server 🖥️"]
        C1["Client 1"] --> S["Central Server"]
        C2["Client 2"] --> S
        C3["Client 3"] --> S
    end

    subgraph PP["Peer-to-Peer 🤝"]
        P1["Peer A"] <--> P2["Peer B"]
        P2 <--> P3["Peer C"]
        P3 <--> P1
    end
```

### Why P2P is Efficient?

- Distributes workload among many peers.
- Reduces dependence on one central distribution server.
- Multiple peers can contribute file parts and bandwidth.

⚠️ **Drawback:** Some P2P sharing may involve copyright infringement. Decentralization can make enforcement harder, but it does not make illegal sharing consequence-free.

---

## 5. ⚖️ Client–Server vs. Peer-to-Peer

| Feature | Client–Server 🖥️ | P2P 🤝 |
|---|---|---|
| Structure | Central server | Distributed peers |
| Service | Server provides | Peers provide to each other |
| Role | Client requests | Peer requests & provides |
| Workload | Concentrated on server | Distributed among peers |
| Availability | Server generally runs continuously | Peers may join and leave temporarily |
| Example | File server | P2P file sharing |

```mermaid
flowchart LR
    subgraph CS["Client–Server 🖥️"]
        C1["Client 1"] --> S["Central Server"]
        C2["Client 2"] --> S
        C3["Client 3"] --> S
    end

    subgraph PP["Peer-to-Peer 🤝"]
        P1["Peer A"] <--> P2["Peer B"]
        P2 <--> P3["Peer C"]
        P3 <--> P1
    end
```

---

## 6. 🎯 Important Conceptual Point

**P2P is a communication model, not a type of network.**

The same network can be used for both Client–Server and P2P communication.

A process can communicate with one process using the P2P model, then communicate with another using Client–Server—all over the same network.

> 🧠 **Don't confuse these:**
>
> - **Network** → The infrastructure connecting computers.
> - **Communication model** → The way processes exchange services and information.

---

## 7. 📝 Quick Exam Revision

| Term | Short Definition |
|---|---|
| **IPC** | Communication between processes to exchange information and coordinate their activities. |
| **Client** | A process that requests services. |
| **Server** | A process that provides services to clients. |
| **Client–Server Model** | One server provides services to multiple clients. |
| **P2P Model** | Processes provide and receive services from one another. |
| **Peer** | A process that can both request and provide services. |
| **Swarm** | A collection of peers participating in file distribution. |

### 🎯 Exam Questions

**Q1. What is Inter-Process Communication (IPC)?**

Communication between processes to exchange information and coordinate their activities.

**Q2. What is the main difference between Client–Server and P2P?**

In Client–Server, one server provides services to clients; in P2P, peers both provide and receive services from one another.

**Q3. What is a swarm?**

A collection of peers participating in the distribution of a file.

**Q4. Why is P2P efficient for file distribution?**

Because file distribution is shared among multiple peers instead of relying on one central server.

**Q5. Is P2P a type of network?**

No. It is a communication model between processes, not a property of the network itself.

---

## 🧠 The 10-Second Memory Trick

### REQUEST → PROVIDE vs. SHARE ↔ SHARE

- **Client–Server 🖥️** → Client requests → Server provides.
- **P2P 🤝** → Peer requests ↔ Peer provides.
- **Swarm 🌊** → Many peers → Distribute the same file.

> **One server serves many clients. Many peers serve one another.**

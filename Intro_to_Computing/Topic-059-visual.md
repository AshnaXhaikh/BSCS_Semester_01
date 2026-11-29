# 🌐 CS101: Networking & the Internet — Network Protocols

> [!NOTE]
> **Big Picture:** A **network protocol** is a formal set of rules, conventions, and data structures governing how devices exchange information across a shared medium without collisions or chaos.

---

## 1. 📐 Why Standardization Matters (IEEE & ISO)

Open protocol standards (defined by **IEEE** and **ISO**) let hardware and software from completely different vendors communicate seamlessly by establishing three core rules:

| Pillar | What It Defines | Quick Mental Hook |
| :--- | :--- | :--- |
| **Syntax** | Formatting, encoding, and structural layout of messages | **How** the packet looks |
| **Semantics** | Meaning and control signals inside control packets | **What** the packet means |
| **Timing & Coordination** | Speed matching, sequencing, collision control, and access rights | **When** to speak & listen |

---

## 2. 🔌 Wired Bus Topology & CSMA/CD (Ethernet — IEEE 802.3)

In a **wired bus topology**, all machines share **one physical cable**. Every device hears all broadcast traffic on the line, keeping only packets addressed to its own network adapter.

> [!TIP]
> **Polite Conversation Analogy:** CSMA/CD works like people talking in a quiet room. You listen first; if two people start speaking at the exact same instant, both stop immediately and wait a short, random pause before trying again so they don't clash in an infinite loop.

### 🔄 CSMA/CD Operational Sequence

```mermaid
flowchart TD
    A["1️⃣ Carrier Sense<br/>Listen to the shared bus"] --> B{"Is the bus silent?"}
    B -- "No (Busy)" --> A
    B -- "Yes (Silent)" --> C["2️⃣ Transmit Data<br/>Send packet while monitoring line"]
    C --> D{"3️⃣ Collision Detected?<br/>(Signal clash on cable)"}
    D -- "No" --> E["✅ Transmission Complete"]
    D -- "Yes (Clash!)" --> F["4️⃣ Collision Abort & Backoff<br/>Halt immediately → Wait random timer → Retry"]
    F --> A
```

---

## 3. 📶 Wireless Star Topology & CSMA/CA (WiFi — IEEE 802.11)

Wireless networks use a **star topology** centered around a wireless **Access Point (AP)** using radio waves instead of copper cables.

> [!WARNING]
> **Why Collision Detection (CD) Fails Over WiFi:**
>
> $\color{red}{\text{1. Self-Signal Masking}} \rightarrow \text{A node's own outgoing radio signal drowns out weaker incoming signals at its antenna.}$
>
> $\color{red}{\text{2. Physical Obstacles}} \rightarrow \text{Walls or distance block nodes from hearing each other, even when both reach the AP.}$

Because wireless nodes **cannot detect collisions while transmitting**, WiFi uses **CSMA/CA (Collision Avoidance)** instead:

### 🔄 CSMA/CA Operational Sequence

```mermaid
flowchart TD
    A["1️⃣ Listen to Radio Channel"] --> B{"Is channel silent?"}
    B -- "No (Busy)" --> C["⏳ Random Backoff Timer<br/>Wait until timer expires & channel frees"]
    C --> A
    B -- "Yes (Silent)" --> D["2️⃣ Silent Guard Period<br/>Wait short predetermined interval"]
    D --> E{"3️⃣ Still silent after guard?"}
    E -- "No" --> C
    E -- "Yes" --> F["4️⃣ Claim Channel & Transmit<br/>(Gives priority to already-waiting nodes)"]
```

---

## 4. 🧱 The Hidden Terminal Problem & RTS/CTS Handshake

Even with CSMA/CA, two wireless stations (**Station B** and **Station C**) separated by a wall or distance may both reach the **Access Point (Station A)** without being able to hear each other.

> [!CAUTION]
> **The Hidden Terminal Trap:**
>
> $\color{red}{\text{Station B hears silence}} \rightarrow \text{B transmits to AP} \leftarrow \text{C also transmits to AP} \rightarrow \color{red}{\text{Collision at AP!}}$

### 🤝 How the RTS/CTS Handshake Solves It

```mermaid
sequenceDiagram
    participant B as Station B (Sender)
    participant AP as Access Point (Station A)
    participant C as Station C (Hidden Node)

    B->>AP: 1️⃣ RTS (Request to Send — tiny control frame)
    Note over AP: AP is free! Broadcasts CTS at high power
    AP->>B: 2️⃣ CTS (Clear to Send)
    AP-->>C: 2️⃣ CTS overheard by Station C!
    Note over C: 3️⃣ Station C defers transmission<br/>(Channel reserved for B)
    B->>AP: 4️⃣ Full Data Transmission (Collision-Free)
```

* **1. Request to Send (RTS):** Station B sends a tiny **RTS** control frame to the AP before transmitting data.
* **2. Clear to Send (CTS) Broadcast:** The AP broadcasts a **CTS** frame at high power so **every surrounding station** hears it.
* **3. Network-Wide Reservation:** Station C hears the AP's **CTS**, realizes the AP is busy, and holds back until Station B finishes.

---

## 5. ⚡ Rapid Exam Revision Table: CSMA/CD vs. CSMA/CA

| Feature | CSMA/CD (Wired Ethernet) | CSMA/CA (Wireless WiFi) |
| :--- | :--- | :--- |
| **IEEE Standard** | **IEEE 802.3** | **IEEE 802.11** |
| **Topology** | **Bus** (Shared physical cable) | **Star** (Central Access Point) |
| **Core Strategy** | **Collision Detection** (react after clash) | **Collision Avoidance** (prevent before clash) |
| **During Transmission** | Listens to cable for voltage clashes | Blind to incoming signals (self-masking) |
| **Collision Handling** | Immediate abort + random backoff | Pre-transmission guard delay + random backoff |
| **Hidden Terminal Issue** | None (all nodes share one wire) | Yes — solved via **RTS/CTS** handshake |

---

## 🧠 30-Second Memory Hooks

* **CD = Cable & Detect** (**802.3**) $\rightarrow$ Listens *while* talking; aborts on clash.
* **CA = Cordless & Avoid** (**802.11**) $\rightarrow$ Waits a guard interval *before* talking; uses **RTS/CTS** so hidden nodes stay quiet.
* **CTS is the hero** $\rightarrow$ Because the central AP broadcasts **CTS** loudly, hidden terminals hear the AP even when they can't hear each other.

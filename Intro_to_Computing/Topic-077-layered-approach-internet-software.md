# CS101 Topic 077: Layered Approach to Internet Software

## 1. What Is the Layered Approach?

Internet communication involves many complex tasks. To manage this complexity, networking software is divided into **four specialized layers**.

- Each layer performs a specific task.
- Each layer uses the services of the layer directly below it.
- Each layer hides its internal details from the layer above.
- Corresponding layers exist on both the sending and receiving computers.

This organization is called the **Layered Approach**.

## 2. Package Shipping Analogy

Sending a gift internationally helps explain the layered approach:

1. **User:** Prepares the gift and writes the recipient's address.
2. **Shipping Company:** Organizes and sorts packages for delivery.
3. **Airline:** Transports shipping containers toward the destination.
4. **Physical Transport:** Handles movement between nearby locations.

Each level performs its own task without needing to understand every detail of the other levels.

## 3. Four Internet Software Layers

The Internet uses the following four-layer hierarchy:

### 1. Application Layer

**Purpose:** Prepares messages and identifies the destination.

- Contains user-facing programs and network utilities.
- Uses human-readable or mnemonic addresses, such as domain names.

**Examples:**
- HTTP — Web communication
- SMTP — Email
- FTP — File transfer
- SSH — Remote login

### 2. Transport Layer

**Purpose:** Organizes data for transmission between applications.

**Main functions:**
- **Packetization:** Divides large messages into smaller packets or segments.
- **Sequence Numbers:** Help the receiver reassemble packets in the correct order.
- **Port Numbers:** Identify the intended application on the destination computer.

**Protocols:**
- **TCP:** Reliable, connection-oriented communication.
- **UDP:** Connectionless communication, often used when low latency is important.

**Examples of ports:**
- Port 80 — HTTP
- Port 25 — SMTP

### 3. Network Layer

**Purpose:** Directs packets toward their destination across interconnected networks.

**Main functions:**
- Uses destination IP addresses.
- Determines the next direction using a **forwarding table**.
- Handles routing and forwarding.
- Uses **TTL (Time to Live)** or hop count to prevent packets from circulating indefinitely.

At each router, the hop count decreases by 1.

**Protocol:** Internet Protocol (IP)
- IPv4 — 32-bit addresses
- IPv6 — 128-bit addresses

### 4. Link Layer

**Purpose:** Transfers data over a local physical or wireless network connection.

- Handles communication between neighboring machines on the same network link.
- Controls access to the communication medium.

**Examples:**
- Ethernet — CSMA/CD (Carrier Sense, Multiple Access with Collision Detection).
- Wi-Fi — CSMA/CA (Carrier Sense, Multiple Access with Collision Avoidance).

## 4. How Data Travels Through the Layers

### At the Sending Computer (Origin)

1. **Application:** Prepares the message and destination address.
2. **Transport:** Divides the message into packets, adds sequence and port numbers.
3. **Network:** Adds the destination IP address and determines the next direction.
4. **Link:** Transmits the data over the local network.

### At Intermediate Routers

According to the lecture, routers use the **Network Layer and Link Layer**.

1. Link Layer receives incoming data.
2. Network Layer checks the destination IP address.
3. TTL decreases by 1.
4. Forwarding table determines the next direction.
5. Link Layer sends the packet to the next router.

### At the Receiving Computer (Destination)

1. **Link:** Receives the transmission.
2. **Network:** Checks the destination IP address.
3. **Transport:** Reassembles packets using sequence numbers and identifies the application using port numbers.
4. **Application:** Receives and processes the original message.

## 5. Layer Comparison

| Layer | Main Responsibility | Examples / Key Terms |
|---|---|---|
| Application | Prepares messages | HTTP, SMTP, FTP, SSH |
| Transport | Packetization and reassembly | TCP, UDP, Ports |
| Network | Routing and forwarding | IP, TTL, Forwarding Table |
| Link | Local data transmission | Ethernet, Wi-Fi |

## 6. Important Exam Concepts

| Question | Answer |
|---|---|
| Why are messages divided into packets? | To allow efficient sharing of network paths and avoid long transmissions monopolizing them. |
| Which layer assigns sequence numbers? | Transport Layer |
| Which layer uses port numbers? | Transport Layer |
| Which layer uses IP addresses? | Network Layer |
| Which layer maintains forwarding tables? | Network Layer |
| Which layer decreases TTL? | Network Layer |
| Which layers operate in intermediate routers according to the lecture? | Network and Link |
| Which protocol provides reliable, connection-oriented delivery? | TCP |
| Which protocol is connectionless? | UDP |
| Which layer handles physical/wireless transmission? | Link Layer |

## Quick Revision

- **Application:** What message should be sent?
- **Transport:** How should data be divided and delivered to the correct application?
- **Network:** Where should the packet go?
- **Link:** How should data travel across the local connection?

**Remember the order:** Application → Transport → Network → Link.

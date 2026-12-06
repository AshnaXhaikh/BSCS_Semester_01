# CS101 Topic 078: Layered Approach to Internet Software-II

## 1. Layered Architecture

Internet communication uses four specialized layers to manage networking complexity.

- Each layer performs a specific function.
- Each layer uses services from the layer below it.
- Both sending and receiving computers have all four layers.

**Two important processes:**

- **Encapsulation:** Data travels downward through the sender's layers, with each layer adding control information.
- **Decapsulation:** Data travels upward through the receiver's layers as each layer processes and removes its corresponding information.

## 2. The Four Internet Layers

### 1. Application Layer

**Purpose:** Prepares messages and identifies the destination.

- Contains browsers, web servers, email clients and network utilities.
- Uses DNS to convert domain names into IP addresses.

**DNS (Domain Name System):** Resolves human-readable domain names, such as `virtual.edu.pk`, into machine-routable IP addresses.

**Protocols:** HTTP, HTTPS, SMTP, FTP, SSH, DNS.

### 2. Transport Layer

**Purpose:** Organizes data for transmission between applications.

Main functions:

- **Segmentation / Packetization:** Divides large messages into smaller units called packets or segments.
- **Sequence Numbers:** Help reassemble packets in their correct order.
- **Port Numbers:** Identify the destination application on the receiving computer.

**Examples of ports:**

| Port | Protocol |
|---|---|
| 80 | HTTP |
| 25 | SMTP |

**Transport Protocols:**

| TCP | UDP |
|---|---|
| Transmission Control Protocol | User Datagram Protocol |
| Connection-oriented | Connectionless |
| Reliable delivery | No delivery guarantee |
| Uses acknowledgments and retransmissions | No retransmission guarantee |
| Flow and congestion control | Lightweight and efficient |
| Used when reliability matters | Useful for VoIP, real-time streaming and DNS |

### 3. Network Layer

**Purpose:** Routes packets across interconnected networks.

Main functions:

- Uses source and destination IP addresses.
- Determines the next route using **forwarding tables**.
- Handles routing and forwarding.
- Uses **TTL (Time to Live)** to prevent packets from circulating indefinitely.

**TTL / Hop Count:**
- A packet starts with a hop count (64 is given as a typical initial value in the lecture).
- Each router decreases it by 1.
- When it reaches zero, the packet is discarded.

**IP Addressing:**

| Version | Address Size | Example |
|---|---:|---|
| IPv4 | 32 bits | `192.207.177.133` |
| IPv6 | 128 bits | Modern expanded address format |

IPv6 was developed partly to address IPv4 address exhaustion.

### 4. Link Layer

**Purpose:** Transfers data between neighboring network nodes over a local physical or wireless connection.

- Handles local, hop-by-hop transmission.
- Controls access to the communication medium.
- Transfers frames between neighboring network interfaces.

**Important standards:**

| Standard | Network | Function |
|---|---|---|
| CSMA/CD | Wired Ethernet bus | Collision Detection |
| CSMA/CA | Wireless Wi-Fi | Collision Avoidance |

**Remember:**
- Detection = Detects collisions.
- Avoidance = Attempts to prevent collisions.

## 3. Complete Packet Journey

Example: A user in Lahore sends a request to a server in Switzerland.

### A. Sending Computer (Encapsulation)

1. **Application:** Creates an HTTP request and uses DNS to obtain the destination IP address.
2. **Transport:** Divides data into smaller units and adds sequence and port information.
3. **Network:** Adds source and destination IP addresses and an initial TTL.
4. **Link:** Creates a frame and transmits it to the local default gateway.

### B. Intermediate Routers (Forwarding)

Routers use the **Network and Link layers** for packet forwarding.

1. Link Layer receives the incoming frame.
2. Network Layer checks the destination IP address.
3. TTL decreases by 1.
4. Forwarding table determines the next hop.
5. Link Layer transmits the packet to the next router.

This process repeats across multiple routers.

### C. Receiving Computer (Decapsulation)

1. **Link:** Receives the incoming frame.
2. **Network:** Checks the destination IP address.
3. **Transport:** Reassembles data using sequence numbers and identifies the application using the port number.
4. **Application:** Processes the received message.

## 4. End Hosts vs. Intermediate Routers

| End Hosts (Computers) | Intermediate Routers |
|---|---|
| Have all four layers | Use Network and Link layers for forwarding |
| Run network applications | Forward packets |
| Use Transport Layer functions | Do not perform end-to-end Transport Layer functions |
| Send and receive application data | Direct packets toward destinations |

## 5. Layer Comparison — Quick Reference

| Layer | Main Responsibility | Key Concepts |
|---|---|---|
| Application | Message preparation and destination naming | DNS, HTTP, SMTP, FTP, SSH |
| Transport | Segmentation, reassembly and application targeting | TCP, UDP, Ports, Sequence Numbers |
| Network | Routing and forwarding | IP, TTL, Forwarding Tables |
| Link | Local data transmission | Frames, Ethernet, Wi-Fi |

## 6. Important Exam Questions

1. **Which system converts domain names into IP addresses?** DNS.
2. **Which layer uses port numbers?** Transport Layer.
3. **Which layer uses IP addresses?** Network Layer.
4. **Which layer maintains forwarding tables?** Network Layer.
5. **What happens to TTL at each router?** It decreases by 1.
6. **When is a packet discarded due to TTL?** When its TTL reaches zero.
7. **Which layers are used by intermediate routers for forwarding?** Network and Link.
8. **Which protocol is connection-oriented and reliable?** TCP.
9. **Which protocol is connectionless?** UDP.
10. **What is encapsulation?** Adding layer-specific control information as data moves down the sender's stack.
11. **What is decapsulation?** Processing and removing layer-specific information as data moves up the receiver's stack.
12. **What does DNS do?** Resolves domain names into IP addresses.
13. **What is the purpose of sequence numbers?** To reassemble data in the correct order.
14. **What is the purpose of port numbers?** To identify the intended application.

## 7. Learning & Revision Checklist

Use these checkboxes to track your progress.

### Understanding
- [ ] I understand the four-layer architecture.
- [ ] I can explain encapsulation and decapsulation.
- [ ] I understand how DNS resolves domain names.
- [ ] I can distinguish TCP from UDP.
- [ ] I understand IP addresses, forwarding tables and TTL.
- [ ] I can distinguish CSMA/CD from CSMA/CA.
- [ ] I can explain how intermediate routers forward packets.
- [ ] I can describe the complete packet journey.

### Exam Preparation
- [ ] I can identify the responsibility of each layer.
- [ ] I remember the IPv4 and IPv6 address sizes.
- [ ] I remember the HTTP and SMTP port examples.
- [ ] I can distinguish end hosts from intermediate routers.
- [ ] I can answer the important exam questions without looking.

## Quick Memory Trick

**Application → Transport → Network → Link**

- Application = Prepare the message.
- Transport = Divide and organize data.
- Network = Find the route.
- Link = Transmit locally.

**Sender:** Encapsulation (Top → Bottom)

**Receiver:** Decapsulation (Bottom → Top)

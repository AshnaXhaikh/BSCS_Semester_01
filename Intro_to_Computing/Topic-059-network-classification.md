# CS101 Topic 059: Network Classification

## 1. Introduction to Computer Networks

A **computer network** is formed whenever two or more independent computing devices are linked together to exchange data, communicate, and share resources such as storage facilities, printers, and software applications. As computing evolved from standalone mainframe computers to distributed personal devices, the software and hardware infrastructure required to coordinate these interconnections expanded significantly, evolving into network-wide operating environments.

To systematically study computer networks, computer scientists classify networks according to three primary dimensions:
1. **Geographic Coverage Area**: The physical distance and spatial span between connected nodes.
2. **Access and Ownership Model**: Whether the network's underlying architecture is open to the public or privately controlled.
3. **Network Topology**: The geometric pattern or structural layout in which machines are interconnected.

---

## 2. Classification by Geographic Area (PAN, LAN, MAN, WAN)

The most common method of network classification categorizes systems by their physical reach. Network architectures scale from short-range personal connections to global communications spanning continents:

* **Personal Area Network (PAN)**: Micro-scale distance (under a few meters)
* **Local Area Network (LAN)**: Building- or campus-scale distance
* **Metropolitan Area Network (MAN)**: City- or community-scale distance
* **Wide Area Network (WAN)**: Regional, national, or global distance

### Personal Area Network (PAN)
A **Personal Area Network (PAN)** covers short-range communication, typically restricted to a radius of a few meters around an individual user.
* **Characteristics**: Designed for short-distance, low-power data transfer without physical cabling.
* **Examples**: A wireless headset paired via Wi-Fi/Bluetooth to a smartphone, or a wireless mouse communicating with a personal computer.

### Local Area Network (LAN)
A **Local Area Network (LAN)** consists of interconnected computers contained within a single building or a localized complex of buildings.
* **Characteristics**: Provides high data transfer speeds and shared access to local hardware resources like file servers and printers.
* **Examples**: Computer workstations across a university campus, office computers in a business headquarters, or machines on a manufacturing plant floor.

### Metropolitan Area Network (MAN)
A **Metropolitan Area Network (MAN)** is a network of intermediate geographic scale, spanning an entire city, town, or local community.
* **Characteristics**: Links multiple LANs across a metropolitan area to support municipal services or community-wide infrastructure.
* **Examples**: A city-wide digital surveillance network connecting security cameras, or an interconnected public parking management system across a municipality.

### Wide Area Network (WAN)
A **Wide Area Network (WAN)** links computing devices across vast geographic distances, connecting neighboring cities, regions, or nations.
* **Characteristics**: Relies on long-distance telecommunication pathways, fiber-optic backbones, and satellite linkages.
* **Examples**: The global Internet, or an international enterprise network interconnecting branch offices worldwide.

### Geographic Classification Matrix

| Network Type | Abbreviation | Typical Geographic Range | Primary Application / Real-World Example |
| :--- | :--- | :--- | :--- |
| **Personal Area Network** | PAN | Under a few meters | Wireless headset or wireless mouse connected to a smartphone/PC |
| **Local Area Network** | LAN | Single building or campus | University campus computer labs, manufacturing plant systems |
| **Metropolitan Area Network** | MAN | Entire city or local community | Municipal surveillance systems, city-wide smart parking |
| **Wide Area Network** | WAN | Regional, national, or global | The global Internet connecting distant cities and nations |

---

## 3. Classification by Ownership and Accessibility (Open vs. Closed)

Networks are also classified by who controls their internal specifications and operational protocols.

### Open Networks
An **Open Network** is built upon standards and internal operational protocols that reside in the public domain.
* **Accessibility**: Specifications are freely circulated and available for anyone to implement without paying licensing fees or signing proprietary contracts.
* **Industry Standard**: Open designs foster widespread compatibility across equipment from different manufacturers. The **Internet** is the premier example of an open system, operating under the open **TCP/IP protocol suite**.

### Closed (Proprietary) Networks
A **Closed Network** (or proprietary network) relies on architectural innovations owned, managed, and restricted by a specific private entity, corporation, or security agency.
* **Accessibility**: External users cannot enter or interact with the system without explicit authorization and specialized licensing.
* **Licensing & Control**: Companies (such as Novell Inc. in commercial networking history) develop proprietary systems to generate leasing revenue or enforce strict organizational security boundaries.

> **Key Takeaway**: Open networks dominate modern infrastructure because vendor-neutral standards promote universal interoperability, whereas closed networks are reserved for proprietary products or high-security isolation.

---

## 4. Classification by Network Topology (Bus vs. Star)

**Network Topology** refers to the structural pattern or spatial layout in which computing devices are connected together. While several topologies exist, the two foundational models are the **Bus Topology** and the **Star Topology**.

### Bus Topology
In a **Bus Topology**, all participating machines are directly connected to a single, shared central communication line called a **bus**.
* **Operational Mechanics**: Every message transmitted by a node is broadcast along the entire bus line. Each connected computer continuously monitors the bus but ignores messages not addressed to its own unique network identifier.
* **Historical Prominence**: Bus topology was widely popularized during the 1990s through **Ethernet** standards, which remain a cornerstone of wired local networking.

### Star Topology
In a **Star Topology**, one central machine serves as a focal point (access point or central server) to which all other nodes are individually connected.
* **Operational Mechanics**: Outlying machines do not communicate directly with one another across a shared wire; instead, all signals pass through or are coordinated by the central focal point.
* **Evolution & Modern Use**: Rooted in 1970s mainframe-terminal architectures, star topologies dominate modern **wireless Wi-Fi networks**, where a central **Access Point (AP)** coordinates radio broadcasts among surrounding clients.

### Physical vs. Logical Topologies
The distinction between a bus and star topology is not always obvious from physical appearance alone:
* A physical layout may look like a star, with individual cables running from each room to a central wiring closet.
* However, inside that central closet, the cables may attach to a device called a **hub**. A hub is essentially a very short internal bus that re-broadcasts incoming signals to all connected lines.
* Therefore, a network connected via a hub **looks like a star physically**, but **operates like a bus logically**.

---

## 5. Topic Summary Checklist

| Concept | Key Definition / Feature |
| :--- | :--- |
| **PAN** | Short-range personal network (< a few meters) for peripherals (Bluetooth/Wi-Fi). |
| **LAN** | Building- or campus-scale network providing high-speed local connections. |
| **MAN** | City-wide network bridging local facilities across a municipality. |
| **WAN** | Long-distance network connecting cities, nations, and worldwide systems. |
| **Open Network** | Public-domain architecture (e.g., Internet / TCP/IP) promoting interoperability. |
| **Closed Network** | Proprietary system owned and restricted by a corporation or agency. |
| **Bus Topology** | Shared single communication line where all nodes receive broadcast signals. |
| **Star Topology** | Nodes connect to a central focal point (Access Point or server). |
| **Hub vs. Access Point** | Hubs act as logical buses; Wireless APs act as star coordinators. |

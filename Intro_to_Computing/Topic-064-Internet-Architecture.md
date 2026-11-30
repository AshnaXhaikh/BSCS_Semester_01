# 🌐 Networking & the Internet — Internet Architecture

## 1. The Internet: A Network of Networks

The **Internet** is a collection of interconnected networks that communicate with one another to exchange data.

These networks are constructed and maintained by organizations called **Internet Service Providers (ISPs)**. The term ISP can refer to both the service provider and the network it operates.

---

## 2. Internet Service Providers (ISPs)

ISPs are organized into a hierarchy based on their role, network capacity, and coverage.

### ISP Hierarchy

- **Tier 1 ISP:** Large, high-speed, high-capacity international networks forming the Internet backbone.
- **Tier 2 ISP:** Regional networks with less capacity and coverage than Tier 1 networks.
- **Tier 3 ISP (Access ISP):** Provides Internet connectivity to individual users, homes, and businesses.

### Internet Structure

```mermaid
flowchart TD
    A[Tier 1 ISP - International Backbone] --> B[Tier 2 ISP - Regional Networks]
    B --> C[Tier 3 ISP - Access ISP]
    C --> D[Homes, Businesses, Users]
```

| ISP Tier | Role |
|---|---|
| Tier 1 | High-capacity international connectivity |
| Tier 2 | Regional connectivity |
| Tier 3 | Provides Internet access to end users |

> The distinction between Tier 1 and Tier 2 ISPs is not always strict and may depend on how their roles are classified.

---

## 3. Internet Core and Intranet

### Internet Core

Tier 1 and Tier 2 ISPs consist largely of interconnected routers that provide the Internet's communication infrastructure. Together, they are considered the **core of the Internet**.

### Intranet

An **Intranet** is a private network operated and controlled by a single organization or authority for its users.

An Access ISP is described in the textbook as an independent network, sometimes referred to as an intranet, that provides Internet access to users within homes, businesses, universities, or other organizations.

**Example:** A university network providing Internet access to its students and staff.

| Internet | Intranet |
|---|---|
| Public network of interconnected networks | Private network controlled by an organization |
| Accessible publicly | Access is restricted or controlled |

---

## 4. End Systems (Hosts)

**End Systems**, also called **Hosts**, are devices connected to the Internet that send or receive data and communicate with other devices.

Examples:
- Computers and laptops
- Smartphones
- Cameras
- Cars
- Smart home appliances

Any device that benefits from communicating with other devices can potentially become an end system.

---

## 5. Access Networks

An **Access Network** connects end systems to an ISP, allowing them to access the Internet.

Common access technologies include:

- Wi-Fi
- Fiber-optic connections
- Cable connections
- Cellular networks

### Wi-Fi and Access Points (APs)

An **Access Point (AP)** provides wireless connectivity to devices within its coverage area.

It connects to an access ISP, allowing wireless devices to communicate through that ISP and access the Internet.

```mermaid
flowchart TD
    I[Internet] --> ISP[Access ISP]
    ISP --> AP[Access Point]
    AP --> P[Phone]
    AP --> L[Laptop]
    AP --> T[Smart TV]
```

### Hotspot

A **Hotspot** is an area where wireless devices can access a network through an Access Point.

Hotspots are commonly found in:

- Homes
- Hotels
- Offices
- Cafés
- Parks
- Public places

Hotspots may provide publicly available or free wireless Internet access.

---

## 6. Cellular Networks and Cells

Cellular networks divide geographical areas into smaller regions called **Cells**.

Each cell is served by cellular network equipment that provides wireless connectivity to devices within its coverage area.

As a mobile device moves from one cell to another, the network coordinates the connection to maintain continuous service.

### Handover (Handoff)

**Handover** is the process of transferring a mobile device's connection from one cell to another as it moves.

```mermaid
flowchart LR
    A[Mobile Device in Cell A] --> B[Moves to Cell B]
    B --> C[Connection Transfers]
    C --> D[Continues Communication]
```

This allows users to remain connected while moving between different cellular coverage areas.

---

## 7. How the Internet Works

When a device sends data over the Internet, it travels through interconnected networks to reach its destination.

```mermaid
flowchart TD
    A[End System - Your Device] --> B[Access Network - WiFi / Cellular]
    B --> C[Tier 3 - Access ISP]
    C --> D[Tier 2 - Regional ISP]
    D --> E[Tier 1 - Internet Backbone]
    E --> F[Destination Network / Server]
```

*This is a simplified example. Actual Internet traffic may follow different routes and may not pass through every ISP tier.*

---

## 8. Quick Revision

| Term | Definition |
|---|---|
| Internet | A network of interconnected networks. |
| ISP | An organization that provides Internet access and operates its network. |
| Tier 1 ISP | High-capacity international backbone network. |
| Tier 2 ISP | Regional network connected to larger networks. |
| Tier 3 ISP | Access ISP providing connectivity to users. |
| Internet Core | Communication infrastructure formed by Tier 1 and Tier 2 networks. |
| Intranet | Private network controlled by a single organization. |
| End System / Host | Device that sends or receives data over a network. |
| Access Network | Connects end devices to an ISP. |
| Access Point (AP) | Provides wireless network access. |
| Hotspot | Wireless access area, often publicly available. |
| Cell | Geographic area served by cellular network equipment. |
| Handover | Transfers a mobile connection between cells. |

---

## 🧠 Memory Trick

- **Tier 1** → Global highways
- **Tier 2** → Regional highways
- **Tier 3** → Your Internet provider
- **Internet Core** → Tier 1 + Tier 2
- **Intranet** → Private organizational network
- **End Systems** → Devices communicating over the Internet
- **Access Point** → Wireless entry point
- **Hotspot** → Wi-Fi coverage area
- **Cell** → Mobile coverage area
- **Handover** → Moving between cells

> The Internet connects networks together. ISPs provide connectivity, the Internet core carries data between networks, and end systems communicate through these interconnected networks.

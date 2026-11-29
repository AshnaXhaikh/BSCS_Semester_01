# 🌐 Networking & the Internet — Combining Networks

> Think of networks as separate roads. Some devices simply extend the same road, while others connect completely different road systems.

---

## 1. 🔗 Connecting Similar Networks

Three devices can connect or extend network segments:

| Device | What it does | Remember |
|---|---|---|
| **Repeater** | Regenerates/amplifies signals and forwards them without examining destinations | 📢 Signal booster |
| **Bridge** | Connects two segments and forwards frames based on destination addresses | 🌉 Two sides |
| **Switch** | Connects multiple devices/segments and forwards frames to the appropriate port | 🔀 Multiple connections |

### How They Work

```mermaid
flowchart TD
    A["Network Devices"] --> B["Repeater 📢"]
    A --> C["Bridge 🌉"]
    A --> D["Switch 🔀"]
    B --> E["Regenerates Signals"]
    C --> F["Connects 2 Segments & Filters Traffic"]
    D --> G["Connects Multiple Devices & Forwards to Correct Port"]
```

**Repeater = Signal | Bridge = Two networks | Switch = Multiple ports**

All three can connect segments into a larger network operating with the same networking technology and protocols.

---

## 2. 🌉 Bridge vs Switch

```mermaid
flowchart LR
    subgraph A["Network Segment 1"]
        A1["PC 1"]
        A2["PC 2"]
    end

    A --> B["Bridge 🌉"]
    B --> C["Network Segment 2"]

    subgraph D["Multiple Network Devices"]
        D1["PC 1"]
        D2["PC 2"]
        D3["PC 3"]
    end

    D --> E["Switch 🔀"]
```

| Bridge 🌉 | Switch 🔀 |
|---|---|
| Connects two network segments | Connects multiple devices/segments |
| Filters traffic using destination addresses | Forwards traffic to the appropriate port |
| Fewer connections | Multiple ports |

> A switch is essentially a multiport bridge.

---

## 3. 🌍 Internet — Network of Networks

When different types of networks (e.g., Wi-Fi & Ethernet) cannot operate as one network, they are connected through **routers** to form an *internet* (a network of networks).

```mermaid
flowchart TD
    A["Wi-Fi Network 📶"] --> R1["Router 1"]
    B["Ethernet Network 🖥️"] --> R2["Router 2"]
    C["Another Wi-Fi Network 📱"] --> R3["Router 3"]

    R1 <--> R2
    R2 <--> R3

    D["🌍 Network of Networks (Internet)"]
```

- Networks remain independent (**autonomous**).
- Different networking technologies can be connected.
- **Routers** forward messages between networks.

> **Same network technology → Extend the network**  
> **Different networks → Connect them using routers**

---

## 4. 🧭 Router — How Does It Work?

A **router** connects different networks and forwards messages toward their destination using addresses and forwarding tables.

### Message Journey 🚀

```mermaid
flowchart TD
    A["① Sender Device"] --> B["② Access Point (AP)"]
    B --> C["③ Local Router"]
    C --> D["④ Destination Network Router"]
    D --> E["⑤ Destination Device 🎯"]
```

1. **Sender:** Creates a message for a remote network.
2. **Access Point:** Connects the sender to its local network.
3. **Local Router:** Checks the destination and forwarding table.
4. **Destination Router:** Forwards the message into the correct network.
5. **Destination Device:** Receives the message.

### 🗺️ Forwarding Table

Each router maintains a **forwarding table**, which tells it where to send messages based on their destination addresses.

**Destination address → Next direction → Forward message**

---

## 5. 🚪 Gateway — Entry & Exit Point

**Gateway:** A point through which a network connects to another network or the outside world.

- Often the router connecting a local network to other networks.
- In home Wi-Fi, the gateway commonly refers to the combined router + access point device.

```mermaid
flowchart LR
    A["Local Network 🏠"] --> B["Gateway 🚪"]
    B --> C["Other Networks 🌍"]
```

> **Gateway = Door to other networks.**

---

## 6. 📝 Quick Exam Revision

| Device / Term | Short Definition |
|---|---|
| **Repeater** | Regenerates and forwards signals without examining their contents. |
| **Bridge** | Connects two network segments and filters traffic based on destination addresses. |
| **Switch** | A multiport bridge that forwards traffic to the appropriate port. |
| **Router** | Connects different networks and forwards messages toward their destinations. |
| **Internet (generic)** | A network of interconnected, independent networks. |
| **Gateway** | Entry or exit point connecting a network to other networks. |
| **Forwarding Table** | Stores information used by a router to determine where to forward messages. |

---

## 🎯 Exam Reminder

**Q: What is the major difference between Repeaters, Bridges, Switches, and Routers?**

- **Repeater:** Regenerates signals.
- **Bridge:** Connects two segments and filters traffic.
- **Switch:** Connects multiple devices/segments and forwards to the appropriate port.
- **Router:** Connects different networks and routes messages between them.

---

## 🧠 The 10-Second Memory Trick

# BOOST → FILTER → CONNECT → ROUTE → EXIT

- **BOOST 📢** Repeater → forwards signals.
- **FILTER 🌉** Bridge → filters traffic between two segments.
- **CONNECT 🔀** Switch → connects multiple devices/segments.
- **ROUTE 🧭** Router → connects networks & finds direction.
- **EXIT 🚪** Gateway → passage to other networks.

> The most important difference: Repeaters, Bridges, and Switches extend similar networks, whereas Routers connect different networks.

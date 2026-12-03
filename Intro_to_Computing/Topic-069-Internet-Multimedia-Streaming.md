# CS101 Topic 069: Internet Multimedia Streaming

## 1. What is Multimedia Streaming?

**Multimedia streaming** is the continuous delivery of audio and video over the Internet, allowing playback to begin before the complete file is downloaded.

### Streaming vs. Downloading

| Downloading | Streaming |
|---|---|
| Complete file is usually downloaded before use. | Playback begins while data is arriving. |
| Data is saved to storage. | Data is temporarily stored in a buffer. |
| Example: Downloading a movie. | Example: Watching Netflix. |

### Important Terms

- **Bandwidth:** Amount of data a network can transfer per second.
- **Bitrate:** Number of bits transmitted per second.
- **Compression:** Reduces media size for efficient transmission (e.g., MPEG and MP3).
- **Buffering:** Temporarily stores incoming data before playback.
- **Latency:** Delay in data delivery.
- **Jitter:** Variation in packet arrival times.
- **Packet Loss:** Data packets that fail to reach their destination.

**Why do these matter?** Audio and video data must arrive in time for playback. Delays or insufficient data can cause buffering and stuttering.

---

## 2. Live Streaming Architectures

Live streaming delivers the same ongoing audio/video content to many users. Three main architectures are used:

### A. N-Unicast

- The server sends a separate stream to every viewer.
- Each viewer receives an independent copy.
- Server workload increases as the number of viewers grows.
- **Limitation:** Server bandwidth and resources can become bottlenecks.

### B. Peer-to-Peer (P2P)

- Viewers (peers) share received media chunks with other viewers.
- Distribution workload is shared among connected users.
- Reduces dependence on the central server.
- **Limitation:** Depends on users' upload bandwidth and availability.

### C. IP Multicast

- The server sends one stream to a multicast group.
- Network routers duplicate packets when necessary to reach multiple receivers.
- Highly efficient for large live broadcasts.
- **Limitation:** Requires multicast-enabled routers and network support, which is limited across the global Internet.

### Comparison

| Feature | N-Unicast | P2P | IP Multicast |
|---|---|---|---|
| Data distribution | Central server | Peers | Network routers |
| Server workload | High | Lower | Minimal |
| Main requirement | Standard network | Peer upload capacity | Multicast-enabled routers |
| Main limitation | Server bottleneck | Peer availability | Limited global support |

**Quick Revision:**
- N-Unicast → Server sends separate streams.
- P2P → Viewers share data.
- Multicast → Routers duplicate packets.

---

## 3. On-Demand Streaming

On-demand streaming allows users to watch content whenever they want and control playback.

**Examples:** Netflix and YouTube.

Users can:
- Start or stop playback.
- Pause and resume.
- Rewind and fast-forward.

### Why does it use Unicast?

Different users may watch the same movie at different timestamps. Therefore, their playback cannot normally be combined into one shared stream.

Each user's session generally receives an independent **unicast stream**.

**Challenge:** Millions of separate streams can overload a centralized server.

---

## 4. Content Delivery Networks (CDNs)

A **Content Delivery Network (CDN)** is a distributed network of servers that stores copies of popular content closer to users.

### How it works

1. Original content is stored on an **origin server**.
2. Copies of popular content are placed on distributed **edge servers**.
3. A user's request can be served by a nearby edge server.
4. Content travels through a shorter network path.

### Benefits

- **Local Caching:** Stores popular content near users.
- **Reduced Latency:** Reduces data travel time.
- **Traffic Offloading:** Reduces workload on the origin server.
- **Less Congestion:** Reduces dependence on distant network links.

**Example:** A Pakistani viewer may receive a video from a nearby CDN edge server instead of a distant central server.

---

## 5. Anycast Routing

**Anycast** is a routing technique in which multiple geographically distributed servers share the same IP address.

### How it works

1. Multiple CDN servers use the same IP address.
2. A user's request is sent to that address.
3. Internet routing directs the request toward an appropriate server, generally based on the best network route.
4. If a server becomes unavailable, routing may direct traffic toward another available server.

### Benefits

- Directs users toward a suitable server.
- Can reduce network delay.
- Supports fault tolerance through alternative routes.

**Important:** Anycast selects based on network routing, not necessarily physical geographical distance.

---

## 6. Quick Comparison of Important Concepts

| Concept | Main Idea |
|---|---|
| Multimedia Streaming | Playback while data is arriving. |
| N-Unicast | One separate stream per viewer. |
| P2P Streaming | Viewers share received media chunks. |
| IP Multicast | Routers duplicate one stream for multiple receivers. |
| On-Demand Streaming | Users control playback independently. |
| CDN | Distributed servers deliver cached content closer to users. |
| Anycast | Multiple servers share one IP address. |

---

## 7. Exam Preparation: Questions & Answers

**Q1. What is multimedia streaming?**  
Continuous delivery of audio/video over the Internet, allowing playback before the complete file arrives.

**Q2. What is buffering?**  
Temporarily storing incoming data before playing it.

**Q3. Which architecture sends separate streams to every viewer?**  
N-Unicast.

**Q4. Which architecture allows viewers to share media chunks?**  
Peer-to-Peer (P2P).

**Q5. In IP multicast, who duplicates packets?**  
Network routers.

**Q6. Why is multicast efficient for live broadcasts?**  
Because the server sends one stream, and routers distribute copies where needed.

**Q7. Why does on-demand streaming generally use unicast?**  
Because users control playback independently and may watch different parts of the content.

**Q8. What is a CDN?**  
A distributed network of servers that caches and delivers content closer to users.

**Q9. What is the purpose of Anycast routing?**  
To direct requests sent to a shared IP address toward an appropriate available server.

**Q10. What is the difference between CDN and Anycast?**  
A CDN provides distributed content servers; Anycast helps route users' requests toward one of those servers.

---

## Quick Revision

- **Streaming:** Play while receiving.
- **Buffering:** Temporarily store incoming data.
- **N-Unicast:** Server → Separate stream for each viewer.
- **P2P:** Peers share media chunks.
- **Multicast:** Routers duplicate packets.
- **On-demand:** Independent playback control.
- **CDN:** Content stored closer to users.
- **Anycast:** Same IP address used by multiple servers.

**Core Concept:** Streaming delivers media continuously, distribution architectures manage the delivery workload, and CDNs with Anycast help deliver content efficiently to users around the world.

🧠 Important MCQ Distinctions
- Who sends separate streams? → N-Unicast.
- Who shares media chunks? → P2P peers.
- Who duplicates packets? → IP Multicast routers.
- Why Unicast for on-demand? → Different playback positions.
- What reduces origin server workload? → CDN.
- What uses the same IP on multiple servers? → Anycast.
- Does Anycast always select the geographically nearest server? → No, it generally follows the best network route.
- What temporarily stores incoming media? → Buffer.
- What is variation in packet arrival time? → Jitter.
- What is delay in data delivery? → Latency.

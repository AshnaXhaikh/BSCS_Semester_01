# Networking and the Internet: Internet Applications

## 1. Introduction: How Does the Internet Provide Services?

The Internet is not just a collection of connected computers; it also provides different services through **network-based applications**.

In the early days of the Internet, most applications were separate programs, and each used a specialized **network protocol**.

A network protocol is a set of rules or standards that defines how devices communicate.

### The Client-Server Concept

Most traditional network applications followed a simple model:

- **Client:** Requests a service or information.
- **Server:** Receives the request and provides the service.

For example, when you download a file, your computer requests it from a remote server.

## 2. Traditional Network Applications

Initially, different tasks required different applications and protocols.

| Application | Protocol | Purpose |
|---|---|---|
| Newsreader | NNTP | Accessing and retrieving network news |
| File Transfer | FTP | Listing, copying, and transferring files |
| Remote Access | Telnet | Accessing a distant computer |
| Secure Remote Access | SSH | Securely accessing a distant computer |
| Web Applications | HTTP | Communication between web browsers and servers |

### A. NNTP – Network News Transfer Protocol

**Purpose:** Accessing and retrieving news from network news servers.

A newsreader application acts as a client that contacts a server to retrieve news.

**Remember:** NNTP = Network News.

### B. FTP – File Transfer Protocol

**Purpose:** Transferring files between computers over a network.

FTP allows users to:
- List files available on a remote computer.
- Copy files across the network.
- Transfer files between computers.

**Remember:** FTP = File Transfer.

### C. Telnet – Remote Computer Access

**Purpose:** Accessing another computer from a distant location through a network.

For example, a user can connect to a remote computer and interact with it through a terminal.

### D. SSH – Secure Shell

SSH is a secure protocol used for remote computer access.

It serves a similar purpose to Telnet but provides encrypted communication.

**Important distinction:**
- Telnet → Traditional remote access.
- SSH → Secure remote access.

## 3. HTTP – Hypertext Transfer Protocol

### Why Did HTTP Become Important?

Initially, different network applications needed different protocols. However, as web browsers and web servers became more sophisticated, many traditional network activities started being handled through webpages.

This was made possible through **HTTP (Hypertext Transfer Protocol)**.

HTTP is a communication protocol used by web browsers and web servers to exchange information.

For example, when you open a website:

1. Your browser sends a request.
2. The web server receives it.
3. The server sends the requested content.
4. Your browser displays the result.

HTTP can support many web-based activities, such as reading news, accessing services, and transferring files.

**Key Idea:** HTTP became a common protocol for web-based applications instead of requiring a separate specialized application for every task.

*Note: HTTP did not completely eliminate NNTP, FTP, or Telnet. These protocols still have their own uses.*

---

## 4. Electronic Mail (Email)

**Electronic Mail (Email)** is one of the oldest and most enduring applications of the Internet.

It allows users to exchange electronic messages over a network.

Today, many other forms of online communication also exist:

- **Instant Messaging (IM):** Exchanging messages instantly.
- **Browser-based Chatting:** Communicating through online chat services.
- **Twitter Tweets:** Sharing short messages.
- **Facebook Wall:** Sharing posts and communicating through a user's profile.

**Remember:** Email is one of the earliest and most long-lasting uses of the Internet.

---

## 5. VoIP – Voice over Internet Protocol

Imagine making a telephone call using the Internet instead of relying entirely on a traditional telephone network.

This is possible through **VoIP (Voice over Internet Protocol)**.

VoIP uses Internet infrastructure to provide voice communication similar to traditional telephone systems.

### How Does VoIP Work?

In its simplest form:

1. Two processes run on different machines.
2. They exchange audio data through the Internet.
3. This communication can follow the **Peer-to-Peer (P2P) model**.

**P2P (Peer-to-Peer):** A communication model in which processes on different machines exchange data directly with one another.

### Challenges of VoIP

Although transferring audio data is relatively straightforward, providing a complete telephone service involves additional challenges:

- **Call Management:** Initiating and receiving calls.
- **Traditional Telephone Integration:** Connecting VoIP with existing telephone systems.
- **Emergency Services:** Supporting emergency communication, such as 911.
- **Government Regulations:** Some governments have heavily taxed or completely prohibited VoIP because they viewed it as a threat to traditional telephone companies.

**Remember:** VoIP = Making voice calls over the Internet.

---

## 6. Internet Multimedia Streaming

Have you ever watched a YouTube video or Netflix movie without downloading the entire file first?

That is an example of **multimedia streaming**.

Internet multimedia streaming is the delivery of audio and video across the Internet in real time.

### Popular Examples

- Netflix
- YouTube

### Why Is Streaming Important?

- A significant portion of Internet traffic is used for audio and video.
- Streaming services consume substantial network bandwidth.
- Users can watch or listen to media over the Internet without downloading the entire content beforehand.

### Historical Statistics from the Textbook

The reading material provides two historical examples:

- Netflix streamed more than **4 billion hours** of programming during the first three months of 2013.
- The textbook estimated that Netflix and YouTube together would consume more than half of Internet bandwidth in 2014.

*These are historical figures from the reading material, not current statistics.*

**Remember:** Multimedia Streaming = Delivering audio and video over the Internet.

---

## 7. Complete Protocol Comparison

This table connects the most important concepts from the lecture.

| Protocol / Application | Full Form | Main Purpose |
|---|---|---|
| NNTP | Network News Transfer Protocol | Accessing network news |
| FTP | File Transfer Protocol | Transferring files |
| Telnet | Telnet | Remote computer access |
| SSH | Secure Shell | Secure remote computer access |
| HTTP | Hypertext Transfer Protocol | Web communication |

### Easy Memory Trick

- **N**NTP → **N**ews
- **F**TP → **F**iles
- **T**elnet → **T**erminal / Remote access
- **S**SH → **S**ecure remote access
- **H**TTP → **H**ypertext / Web

---

## 8. Exam Preparation: Questions with Answers

### Q1. What are network-based applications?

**Answer:** Network-based applications are programs that use a network to provide or access services. Usually, a client requests a service, and a server provides it.

### Q2. What is a network protocol?

**Answer:** A network protocol is a set of rules or standards that defines how two devices communicate over a network.

### Q3. What is NNTP? What is its purpose?

**Answer:** NNTP stands for Network News Transfer Protocol. It is used by newsreader applications to access and retrieve news from network news servers.

### Q4. What is FTP?

**Answer:** FTP stands for File Transfer Protocol. It is used to list, copy, and transfer files between computers over a network.

### Q5. Differentiate between Telnet and SSH.

**Answer:**
- Telnet is an older protocol used for accessing remote computers.
- SSH (Secure Shell) provides secure remote access through encrypted communication.

### Q6. What is HTTP, and why is it important?

**Answer:** HTTP stands for Hypertext Transfer Protocol. It enables communication between web browsers and web servers. As browsers and servers became more sophisticated, many network applications started being handled through webpages using HTTP.

### Q7. What is Electronic Mail?

**Answer:** Electronic Mail (Email) is a system for exchanging electronic messages between users over a network. It is one of the oldest and most enduring Internet applications.

### Q8. Mention some other forms of online communication.

**Answer:** Examples include Instant Messaging (IM), browser-based online chatting, Twitter tweets, and Facebook Wall posts.

### Q9. Define VoIP.

**Answer:** VoIP stands for Voice over Internet Protocol. It uses Internet infrastructure to provide voice communication similar to traditional telephone systems.

### Q10. How does VoIP work in its simplest form?

**Answer:** Two processes running on different machines transfer audio data over the Internet, using a Peer-to-Peer (P2P) model.

### Q11. What are the challenges associated with VoIP?

**Answer:** Its challenges include:
- Initiating and receiving calls.
- Connecting with traditional telephone systems.
- Supporting emergency services such as 911.
- Government restrictions and taxation.

### Q12. What is Internet multimedia streaming?

**Answer:** Internet multimedia streaming is the delivery of audio and video across the Internet in real time. Netflix and YouTube are common examples.

### Q13. Why does multimedia streaming consume significant Internet bandwidth?

**Answer:** Streaming involves continuously transporting large amounts of audio and video data across the Internet, which requires substantial network bandwidth.

### Q14. How have Internet applications evolved?

**Answer:** Initially, different Internet applications used separate programs and specialized protocols such as NNTP, FTP, and Telnet. As web browsers and servers became more sophisticated, many of these activities started being handled through webpages using HTTP.

---

## 9. Final Revision: The Whole Lecture in One View

<| Concept | What It Does |
|---|---|
| NNTP | Retrieves network news |
| FTP | Transfers files |
| Telnet | Accesses remote computers |
| SSH | Provides secure remote access |
| HTTP | Enables web communication |
| Email | Exchanges electronic messages |
| VoIP | Provides voice communication over the Internet |
| P2P | Allows processes on different machines to exchange data |
| Streaming | Delivers audio and video in real time |

### The Big Picture

Internet applications have evolved from separate programs with specialized protocols to sophisticated web-based services.

Three major application areas discussed in this lecture are:

1. **Communication:** Email and VoIP.
2. **Information Access:** Newsreader applications and web browsing.
3. **Media Delivery:** Internet multimedia streaming.

**If you remember one thing:** Different Internet applications provide different services, but they all depend on communication protocols to exchange information over a network.

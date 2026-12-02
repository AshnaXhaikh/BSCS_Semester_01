# Networking and the Internet: Internet Addressing

## 1. Introduction to Internet Addressing

The Internet needs an addressing system to identify computers and deliver information to the correct destination.

- Every machine needs an IP address to be identified on an IP network.
- IP addresses are numerical addresses used for Internet communication.
- Humans can use domain names instead of remembering numerical IP addresses.

**Think of it like this:** An IP address is like a house address, while a domain name is like the name of the person living there.

---

## 2. IP Addresses

An **IP (Internet Protocol) address** is a unique numerical address used to identify a machine on an IP network.

There are two main versions:

| Version | Address Size | Purpose |
|---|---:|---|
| IPv4 | 32 bits | Original IP addressing system |
| IPv6 | 128 bits | Provides a much larger address space |

### Why was IPv6 introduced?

IPv4 provides:

\[
2^{32} = 4,294,967,296
\]

possible addresses.

As the number of Internet-connected devices increased, a larger address space became necessary. IPv6 uses 128 bits to provide significantly more possible addresses.

### Who distributes IP addresses?

**ICANN (Internet Corporation for Assigned Names and Numbers)** is a nonprofit corporation established to coordinate the Internet's operation.

The textbook describes the distribution process as follows:

1. ICANN awards blocks of consecutive IP addresses to ISPs.
2. ISPs allocate addresses from their blocks to machines within their authority.
3. Machines receive IP addresses for identification on the Internet.

**ISP (Internet Service Provider):** An organization that provides Internet access to individuals and organizations.

---

## 3. Dotted Decimal Notation

Computers represent IP addresses using binary bits (0s and 1s). However, long binary patterns are difficult for humans to read.

Therefore, IPv4 addresses are traditionally written using **dotted decimal notation**.

### How does it work?

- A 32-bit IPv4 address is divided into four groups.
- Each group contains 8 bits (one byte).
- Each byte is converted into a decimal number.
- Periods (`.`) separate the decimal numbers.

**Example:**

```text
192.207.177.133
```

Its structure:

| Decimal | Binary |
|---:|---|
| 192 | 11000000 |
| 207 | 11001111 |
| 177 | 10110001 |
| 133 | 10000101 |

Therefore:

\[
4 \times 8 = 32 \text{ bits}
\]

### Examples from the textbook

**Example 1:**

```text
5.2
```

```text
5  = 00000101
2  = 00000010
```

Combined:

```text
00000101 00000010
```

**Example 2:**

```text
17.12.25
```

```text
17 = 00010001
12 = 00001100
25 = 00011001
```

Combined:

```text
00010001 00001100 00011001
```

**Remember:** Each IPv4 byte has a decimal range of 0–255.

---

## 4. Domain and Domain Names

IP addresses are convenient for computers but difficult for humans to remember.

To solve this problem, the Internet provides a human-friendly addressing system based on **mnemonic names**.

### What is a mnemonic name?

A mnemonic name is a name designed to be easy for humans to remember.

For example:

```text
google.com
```

is easier to remember than a numerical IP address.

### What is a Domain?

A **domain** is a naming region of the Internet operated by a single authority, such as:

- University
- Company
- Club
- Government agency

A domain is an administrative concept and does not necessarily represent a physical geographical region.

### What is a Domain Name?

A **domain name** is a unique, human-readable name assigned to a registered domain.

Example:

```text
mu.edu
```

This is the domain name of Marquette University in the textbook.

### What is a Registrar?

A **registrar** is a company authorized to handle domain-name registration.

The organization registers its chosen domain name through a registrar.

---

## 5. Top-Level Domains (TLDs)

A **Top-Level Domain (TLD)** is the rightmost part of a domain name.

Example:

```text
mu.edu
```

Here, `.edu` is the TLD.

### Common TLDs

| TLD | Classification |
|---|---|
| `.edu` | Educational institutions |
| `.com` | Commercial institutions |
| `.gov` | U.S. government institutions |
| `.org` | Nonprofit organizations |
| `.museum` | Museums |
| `.info` | Unrestricted use |
| `.net` | Originally intended for ISPs; now widely used |

### Country-Code TLDs (ccTLDs)

These are usually two-letter TLDs associated with specific countries.

Examples:

| ccTLD | Country |
|---|---|
| `.au` | Australia |
| `.ca` | Canada |
| `.pk` | Pakistan |
| `.uk` | United Kingdom |

---

## 6. Subdomains and Hostnames

Organizations can extend their domain names to create identifiers for individual machines and organize resources.

### Hostname

A **hostname** is a name used to identify an individual host (computer) within a network.

Example:

```text
eagle.mu.edu
```

- `eagle` → Hostname
- `mu` → Domain
- `edu` → TLD

### Subdomain

A **subdomain** is an additional naming level under an existing domain. It helps organize names within an organization.

**Example from the textbook:**

```text
overthruster.propulsion.yoyodyne.com
```

Breakdown:

| Part | Meaning |
|---|---|
| `overthruster` | Individual host |
| `propulsion` | Subdomain |
| `yoyodyne` | Registered domain |
| `.com` | Top-Level Domain |

**Important:** Domain names are extended to the left, with each level separated by a period.

### Two Types of Dotted Notation

Do not confuse these two:

| Dotted Decimal Notation | Domain-Name Notation |
|---|---|
| `192.207.177.133` | `eagle.mu.edu` |
| Represents an IP address | Represents a hierarchical name |
| Contains decimal numbers | Contains human-readable labels |

Although both use periods, they serve different purposes.

---

## 7. Domain Name System (DNS)

Humans prefer domain names, but Internet communication uses IP addresses.

Therefore, a domain name must be translated into an IP address before the computer can communicate with the destination.

This translation is performed using **DNS**.

### What is DNS?

**DNS (Domain Name System)** is an Internet-wide directory system that translates domain names into IP addresses.

Think of DNS as a phone contacts application:

- You remember a person's name.
- Your phone finds the associated number.

Similarly, DNS helps find the IP address associated with a domain name.

### Name Servers

A **name server** is a server that provides address-translation services.

It maintains DNS information and helps clients obtain the IP addresses associated with domain names.

### DNS Lookup

A **DNS lookup** is the process of using DNS to translate a domain name into an IP address.

**Example:**

```text
Domain Name: google.com
        |
        v
    DNS Lookup
        |
        v
    Name Server
        |
        v
     IP Address
```

### What happens when you visit a website?

1. You enter a domain name in your browser.
2. Your computer needs the destination's IP address.
3. A DNS lookup is performed.
4. A name server provides the appropriate IP address.
5. Your computer uses that IP address to communicate with the destination.

**Remember:**

- DNS → Directory system.
- Name Server → Provides DNS information.
- DNS Lookup → Translation process.

---

## 8. How Domains Maintain Their Name Servers

The textbook explains two ways organizations can manage their DNS information.

### A. Maintaining an Own Name Server

An organization with sufficient resources can establish and maintain its own name server.

For example, a university may have:

- Its own network.
- A connection to the Internet.
- Its own name server.
- Computers within its domain.

The university maintains the DNS information for its domain.

### Original Domain Model

Originally, each registered domain was associated with a physical region of the Internet operated by an authority such as a company, university, or government agency.

These organizations often operated their own networks and provided Internet access to their members.

### What is an Intranet?

An **intranet** is a private network used within an organization.

Example: A university's internal network connecting its computer laboratories, offices, and administrative systems.

| Internet | Intranet |
|---|---|
| Global network of connected networks | Private organizational network |
| Generally publicly accessible | Restricted to authorized users |
| Connects networks worldwide | Connects internal resources |

---

## 9. Using an ISP's Name Server

Not every organization has the resources to maintain its own network and name server.

For example, a local chess club might want an Internet presence using:

```text
KingsandQueens.org
```

However, the club may not have enough resources to:

- Establish its own network.
- Maintain a permanent Internet connection for that network.
- Implement its own name server.

### Solution: Contract with an ISP

The club can use the services of an access ISP.

The process:

1. The club registers its chosen domain name through a registrar.
2. It contracts with an ISP.
3. The ISP includes the domain's DNS information in its own name server.
4. DNS lookups for the domain can be answered using the ISP's name server.

### Main Advantage

Multiple registered domains can reside within a single ISP's infrastructure.

Each domain may occupy only a small portion of a single computer.

This allows small organizations to establish an Internet presence without maintaining their own DNS infrastructure.

---

## 10. Complete Internet Addressing Process

Let's connect all the concepts:

Suppose you want to visit:

```text
www.example.edu
```

The simplified process is:

```text
        USER
          |
          v
   Enters Domain Name
    www.example.edu
          |
          v
      DNS Lookup
          |
          v
     Name Server
          |
          v
   Finds IP Address
          |
          v
  Destination Server
          |
          v
   Communication
```

The domain name is convenient for humans, while the IP address is used for Internet communication.

---

## 11. Quick Revision Table

| Term | Key Meaning |
|---|---|
| IP Address | Numerical address identifying a machine or network interface |
| IPv4 | 32-bit IP addressing system |
| IPv6 | 128-bit IP addressing system |
| ICANN | Coordinates Internet naming and addressing |
| ISP | Provides Internet access |
| Dotted Decimal | IPv4 representation using decimal bytes separated by periods |
| Domain | Naming region operated by an authority |
| Domain Name | Human-readable name of a registered domain |
| Registrar | Company handling domain registration |
| TLD | Rightmost part of a domain name |
| ccTLD | Country-code top-level domain |
| Hostname | Name identifying an individual host |
| Subdomain | Additional naming level under a domain |
| Name Server | Server providing DNS information |
| DNS | Internet-wide domain-name directory system |
| DNS Lookup | Process of translating a domain name into an IP address |
| Intranet | Private network within an organization |

---

## 12. Important Exam Questions

1. Why does the Internet need an addressing system?
2. What is an IP address? Differentiate between IPv4 and IPv6.
3. Explain the role of ICANN and ISPs in IP address allocation.
4. What is dotted decimal notation? Explain with examples.
5. Why does the Internet use mnemonic domain names?
6. Define domain, domain name, and registrar.
7. What are Top-Level Domains? Explain general TLDs and country-code TLDs.
8. What are subdomains and hostnames? Explain with an example.
9. Differentiate between dotted decimal notation and domain-name notation.
10. What is DNS? Explain the role of name servers and DNS lookup.
11. How can an organization maintain its own name server?
12. How can a small organization use an ISP's name server?
13. What is an intranet? How is it different from the Internet?

---

## Key Takeaway

The Internet uses **IP addresses** to identify destinations, while **domain names** provide memorable names for humans. The **Domain Name System (DNS)** connects these two addressing systems by translating domain names into IP addresses.

**IP Address → Identifies the destination**

**Domain Name → Makes the destination easier to remember**

**DNS → Translates the domain name into an IP address**

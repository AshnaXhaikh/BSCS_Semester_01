# CS101 — Module 83: Networking and the Internet: Encryption

> **Course:** Introduction to Computing (CS101) — Virtual University of Pakistan  
> **Topic:** 083 (Pages 154–155)  
> **Focus:** Exact handout terminology, quick revision tables, and exam self-check.

---

## 1. Threats & Limits of Passwords

* **Network vandalism:** In some cases, the goal is to disrupt the system (as in **denial of service attacks**); in other cases, the ultimate goal is to gain access to information.
* **Passwords:** The traditional means of protecting information by controlling access. However, passwords can be compromised and are of little value when data are transferred over networks and the Internet where messages are relayed by unknown entities.
* **Encryption:** Used so that even if the data fall into unscrupulous hands, the encoded information will remain confidential.
* **Secure versions:** Many traditional Internet applications have been altered to incorporate encryption techniques.

---

## 2. HTTPS & Secure Sockets Layer (SSL)

* **HTTPS:** The secure version of HTTP, used by most financial institutions to provide customers with secure Internet access to their accounts.
* **Secure Sockets Layer (SSL):** The protocol system that is the backbone of HTTPS, originally developed by **Netscape** to provide secure communication links between Web clients and servers.
* **Browser indicator:** Most browsers indicate the use of SSL by displaying a tiny **padlock icon** on the computer screen (presence/absence or locked/unlocked position).

---

## 3. Public-Key Encryption

* **Core property:** Encryption systems are designed so that having knowledge about how messages are encrypted does **not** allow one to decrypt messages (defying the intuitive logic that knowing encryption lets you reverse it).
* **Two values called keys:**
  * **Public key:** Used to **encrypt** messages; first distributed to those who might need to send messages to a particular destination.
  * **Private key:** Required to **decrypt** messages; held in confidence at the destination.
* **Sender vs. receiver roles:** Even if a message is handled by intermediaries who also know the public key, only the party at the destination who holds the private key can decrypt it.
* **Figure 77 — Bob, Alice, and Carol:**
  * Both **Alice** and **Carol** hold Bob's **public key** and can send encrypted messages to **Bob** (who holds the **private key**).
  * **Carol** cannot decrypt **Alice's** message even though she knows how Alice encrypted it.

---

## 4. Spoofing, Certificate Authorities & Certificates

* **Subtle problem:** Ensuring that the public key being used is, in fact, the proper key for the destination party.
* **Spoofing example:** If an impostor presents itself as the bank and gives you its public key, messages you encrypt and send to the "bank" are meaningful to the impostor and **not** your bank.
* **Certificate authorities (CAs):** Trusted Internet sites whose task is to maintain accurate lists of parties and their public keys, acting as servers to provide reliable public-key information to their clients.
  * Both **commercial** certificate authorities on the Internet and **internal** organizational certificate authorities (for tighter control) are used.
* **Certificate:** A package containing a **party's name** and that **party's public key**.

---

## 5. Authentication & Digital Signatures

* **Authentication:** Making sure that the author of a message is, in fact, the party it claims to be.
* **Reversed key roles:** In some public-key encryption systems, the roles of the encryption and decryption keys can be reversed—text can be encrypted with the **private key**, and because only one party has access to that key, any text so encrypted must have originated from that party.
* **Digital signature:** A bit pattern produced by encryption with the private key that only that party knows how to produce (can be as simple as the encrypted version of the message itself).
* **Verification:**
  1. The sender encrypts the message using their **private key** and attaches the signature.
  2. The receiver uses the sender's **public key** to decrypt the signature.
  3. The revealed message is guaranteed to be authentic because only the holder of the private key could have produced it.

---

## 6. Quick Revision Table

| Term | Definition / Role (Module 83) |
| :--- | :--- |
| **Denial of service attacks** | Network vandalism aimed at disrupting the system |
| **Passwords** | Traditional means of protecting information by controlling access |
| **HTTPS** | Secure version of HTTP (used by financial institutions) |
| **SSL** | Backbone protocol of HTTPS (originally developed by Netscape) for Web client–server links |
| **Public key** | Key used to **encrypt** messages |
| **Private key** | Key required to **decrypt** messages; held in confidence at the destination |
| **Spoofing** | Impostor presenting itself as the destination (e.g., bank) and supplying its own public key |
| **Certificate authorities** | Trusted Internet sites maintaining accurate lists of parties and their public keys |
| **Certificate** | A package containing a party's name and that party's public key |
| **Authentication** | Making sure that the author of a message is, in fact, the party it claims to be |
| **Digital signature** | A bit pattern produced by encrypting with a private key to mark a message as authentic |

---

## 7. Assessment Quiz Check

1. **Public Key Encryption techniques use ________ value(s), called as key(s).**  
   → **two** (public key and private key)
2. **In Encryption, a Private key is used to ________ messages.**  
   → **decrypt**
3. **The traditional ways of protecting information to control its access before Encryption was using ________.**  
   → **passwords**

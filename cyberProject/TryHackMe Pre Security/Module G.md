
## Module 7: Attacks and Defenses — Student Summary Report


# 1. Module Overview

In the Attacks and Defenses module, I learned what cybersecurity is actually trying to protect in the digital world and how defenders safeguard sensitive information as it travels across untrusted networks. After studying computers, operating systems, software, networks, and the web in earlier modules, this module brought everything together around a core security mindset. Through interactive exercises and games, I explored the three foundational pillars of information security—Confidentiality, Integrity, and Availability (the CIA Triad)—and practiced applying cryptography concepts, including symmetric ciphers, asymmetric key pairs, and digital certificates, to protect real-world communications.


For cybersecurity, mastering the CIA Triad and cryptography is essential because almost every cyber incident impacts at least one of these three pillars, and encryption is the primary defense that keeps private data unreadable and tamper-proof. Understanding how attackers compromise data and how hybrid encryption protects everyday web traffic gives me a practical framework for analyzing security incidents and defending digital systems.

# 2. Important Concepts (7 Distinct Concepts)

1. The CIA Triad (Confidentiality, Integrity, and Availability):
These three pillars define the core goals of cybersecurity. Confidentiality ensures sensitive data is only accessible to authorized people; Integrity guarantees that data is not altered or tampered with without permission so it remains trustworthy; and Availability ensures systems and services stay up and accessible whenever authorized users need them.


2. The Security Mindset (Incident Impact Assessment):
Beyond textbook definitions, the CIA Triad serves as a practical decision-making framework during security incidents. Whenever a breach or outage occurs, security analysts evaluate which pillar was compromised—whether secrets were exposed, records were modified, or services went offline—to prioritize an effective response.


3. Plaintext, Ciphertext, Algorithms, and Keys:
Cryptography protects data by transforming readable messages (plaintext, like HELLO) into scrambled, unreadable text (ciphertext, like KHOOR). This transformation relies on a public mathematical recipe (algorithm) and a secret ingredient (key); security depends on keeping the key private rather than hiding how the algorithm works.


4. Symmetric Encryption & The Key Distribution Problem:
In symmetric encryption (illustrated simply by the Caesar cipher and used in modern algorithms like AES), the exact same secret key locks (encrypts) and unlocks (decrypts) the message, just like a physical lockbox. While symmetric encryption is very fast for large amounts of data, it suffers from the key distribution problem—both parties must find a safe way to share that single secret key without an attacker intercepting it.


5. Asymmetric Encryption (Public & Private Key Pairs):
Asymmetric encryption solves the key distribution problem by using two mathematically linked keys: a public key that anyone can openly use to encrypt a message (like dropping a letter into a public mailbox slot), and a private key kept strictly secret by the owner to decrypt it (like unlocking the mailbox door).


6. Digital Certificates & Certificate Authorities (CAs):
To prove that a website's public key genuinely belongs to that organization and not an imposter, websites present a digital certificate containing their domain name, public key, and expiration dates. Browsers verify that this certificate is digitally signed by a trusted Certificate Authority (CA) before showing the secure padlock icon.


7. Hybrid Encryption in HTTPS:
Modern secure websites (HTTPS) combine both encryption types for maximum security and speed: first, asymmetric encryption securely exchanges a shared secret key during the initial connection; then, fast symmetric encryption takes over to protect the bulk data transferred during the rest of the browsing session.

# 3. Practical Relevance (4 Real-World Examples)

1. Classifying Real-World Security Incidents:
When a company suffers a data leak, an unauthorized database edit, or a website outage, Security Operations Center (SOC) analysts categorize the event using the CIA Triad (e.g., mapping a leaked document to Confidentiality, an altered grade or order price to Integrity, and a server crash to Availability) to report business impact clearly.


2. Protecting Patient & Financial Data in Transit:
Hospitals, clinics, and online banking portals use HTTPS and hybrid encryption whenever transmitting medical histories or bank transfers across the public Internet, ensuring that routers and networks along the path cannot read or alter sensitive records.


3. Verifying Website Authenticity via Browser Certificates:
Users and security professionals can click the padlock icon in a browser's address bar to inspect a site's digital certificate, checking the Certificate Authority (CA) signature and validity dates to confirm they are connected to the legitimate website rather than a look-alike spoofed server.


4. Encrypting Bulk Storage & Backups:
Because symmetric encryption (such as AES) processes large volumes of data rapidly, organizations use it to encrypt entire laptop hard drives, cloud storage buckets, and database backups so stolen hardware cannot be read by unauthorized parties.

# 4. Security Implications (5 Security Considerations)

1. Public Wi-Fi Eavesdropping Without Encryption:
Logging into accounts or sending sensitive data over unencrypted networks allows attackers on the same Wi-Fi to intercept credentials in plaintext, directly breaching confidentiality and leading to account takeovers.


2. Weak or Outdated Ciphers (e.g., Caesar Cipher):
Relying on simple substitution algorithms like the Caesar cipher (with only 25 possible shift keys) provides zero real-world protection because modern computers can brute-force every possible key in less than a millisecond.


3. Compromised Private Keys or Leaked Passwords:
Even the strongest cryptographic algorithm fails if keys are stored insecurely—such as writing passwords on sticky notes on an office desk or exposing a server's private key—allowing attackers to decrypt confidential traffic or impersonate trusted servers.


4. Denial-of-Service (DoS) Attacks Against Availability:
Attackers do not always need to steal or modify data to cause severe damage; flooding a business website with overwhelming traffic takes critical services offline during working hours, destroying availability and causing major financial loss.


5. Expired or Untrusted Digital Certificates:
Ignoring browser warnings about expired certificates or certificates signed by untrusted authorities leaves users vulnerable to Man-in-the-Middle (MitM) attacks, where an attacker intercepts and modifies data between the user and the server.






## Module 7 - Attacks and Defenses


# Room 1 - The CIA Triad
<img width="1918" height="971" alt="image" src="https://github.com/user-attachments/assets/da1c32c7-10a8-4ec6-a51a-f26131a6fb43" />


# Room 2 - Cryptography Concepts
<img width="1918" height="966" alt="image" src="https://github.com/user-attachments/assets/d61d5813-357a-4ad3-80fd-a30b7c6770a1" />


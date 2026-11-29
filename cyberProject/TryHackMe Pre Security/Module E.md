
## Module 5: Network Fundamentals — For Summary Report


# 1. Module Overview

In the Network Fundamentals module, I learned how computers and everyday devices connect together to share data, starting from a small home setup all the way up to the global Internet. At first, networking terms like packets, frames, and layered models seemed intimidating, so breaking them down step-by-step helped me understand how devices find each other and communicate reliably. Throughout this module, I explored local area network (LAN) designs, IP and MAC addressing, subnetting, and the 7-layer OSI Model, and I practiced simulating real data transfers, configuring firewall rules, and inspecting TCP three-way handshakes.


For cybersecurity, networking is one of the most important foundations to master because almost every modern cyberattack travels across a network. Understanding how data is packaged into frames and packets, how protocols like TCP, UDP, ARP, and DHCP operate, and how routers, firewalls, and VPNs control traffic allows me to see both how attackers move across networks and how defenders block unauthorized access.



# 2. Important Concepts (7 Distinct Concepts)

1. Device Addressing (Private/Public IPv4, IPv6, and MAC Addresses):
Every device on a network has two main identifiers. A MAC address is a permanent physical serial number burned into the Network Interface Card (NIC) for local communication, whereas an IP address (divided into 4 octets in IPv4, or expanded in IPv6) is a logical address used to locate devices. Devices inside a home or office use private IPs to talk locally, while sharing a single public IP provided by their ISP to access the Internet.


2. LAN Topologies (Star, Bus, and Ring):
A topology describes how devices are physically arranged and connected in a Local Area Network (LAN). A Star topology connects every device to a central switch (reliable and easy to expand, though costlier); a Bus topology links devices along one main backbone cable (cheap to set up, but slow and vulnerable if the main cable breaks); and a Ring topology connects devices in a closed loop where data travels in one direction.


3. Core Network Protocols (ARP, DHCP, and ICMP):
Networks rely on background protocols to automate communication. DHCP automatically assigns IP addresses to new devices using a four-step process (Discover, Offer, Request, ACK), ARP finds a device's physical MAC address when only its IP address is known, and ICMP is used by tools like ping to test if another device is reachable and measure response speed.


4. Subnetting & VLANs (Dividing Networks):
Subnetting splits a large IP network into smaller sub-networks using a 32-bit subnet mask, defining a network address, host addresses, and a default gateway (the router that sends traffic outside the local network). Similarly, VLANs (Virtual Local Area Networks) allow a switch to virtually separate different departments (such as Sales and Accounting) so they share an Internet connection without seeing each other's internal traffic.


5. The 7-Layer OSI Model & Encapsulation:
The OSI (Open Systems Interconnection) Model breaks network communication into seven standard layers—from Layer 1 (Physical) cables and binary signals up to Layer 7 (Application) software interfaces. As data moves down from Layer 7 to Layer 1, each layer wraps the data with its own header information in a process called encapsulation (turning data into a Layer 3 packet with IP addresses, and then a Layer 2 frame with MAC addresses).


6. Transport Protocols & Ports (TCP vs. UDP):
At Layer 4, TCP establishes a reliable, connection-based session using a Three-Way Handshake (SYN, SYN/ACK, ACK) and uses checksums to guarantee complete, error-free delivery (ideal for file downloads and emails). UDP is a faster, stateless protocol that sends data without waiting for acknowledgements (ideal for live video calls and streaming). Both protocols use numbered ports (0–65535, with 0–1024 as common ports like Port 80 for HTTP) to direct traffic to the right application.


7. Network Boundary Tools (Port Forwarding, Firewalls, and VPNs):
Port forwarding is configured on a router to let external Internet users reach an internal server (such as hosting a website on port 80). Firewalls act as security guards at Layers 3 and 4, filtering traffic either by inspecting individual packets (stateless) or tracking full connections (stateful). Finally, a VPN (Virtual Private Network) creates an encrypted tunnel (using technologies like IPSec) so devices can communicate privately across the public Internet.



# 3. Practical Relevance (4 Real-World Examples)

1. Testing Network Connectivity with ping:
When a user reports that a website or server is unreachable, IT technicians open a terminal and run ping 8.8.8.8 (or the target's IP address). By checking whether ICMP echo replies return and measuring the millisecond delay, they can quickly tell if the network cable, local router, or remote server is down.


2. Isolating Guest Wi-Fi from Business Systems:
Coffee shops, hotels, and corporate offices use subnetting and VLANs to separate their public guest Wi-Fi from their internal employee network. Even though both groups use the same Internet connection, customers browsing the web cannot access the shop's payment registers or internal company servers.


3. Hosting Internal Services Safely via Port Forwarding:
When a small business hosts a web portal on a local server with a private IP (like 192.168.1.10), administrators configure port forwarding on the router so incoming requests on the company's public IP at port 80 or 443 forward directly to that server without exposing other office computers.


4. Securing Remote Access with VPNs:
Companies with multiple branches—or remote employees working from home—use VPNs to connect into their main office network. Similarly, cybersecurity learners use VPN connections on platforms like TryHackMe to interact safely with isolated lab machines over an encrypted tunnel.

# 4. Security Implications (5 Security Considerations)

1. MAC Address Spoofing on Public Networks:
Because some public Wi-Fi hotspots and basic firewalls rely on MAC addresses to identify trusted or paid users, attackers can fake ("spoof") an authorized user's MAC address to bypass access controls and gain unauthorized network entry.


2. Packet Sniffing & Unencrypted Traffic Interception:
When data travels across public networks without VPN encryption or Layer 6 HTTPS encryption, attackers sitting on the same network can capture raw packets and frames to read sensitive user information in plain text.


3. Unauthorized Access Through Open Ports:
Misconfiguring port forwarding or leaving unnecessary ports open (0–65535) exposes internal services directly to the public Internet, giving attackers entry points to probe and exploit vulnerable software.


4. Weak Stateless Filtering vs. Connection Tracking:
Relying solely on a basic stateless firewall that checks packets one by one without remembering the overall session makes it harder to detect sophisticated attacks, whereas stateful firewalls inspect the entire connection state to block forged or unexpected packets.


5. Flat Networks Without Segmentation:
If a company does not separate departments using subnetting or VLANs, a single compromised computer in one department allows an attacker to move laterally across the entire local network and attack critical servers.


## Module 4 : Network Fundamentals

# Room 1 - What is Networking?
<img width="1917" height="967" alt="image" src="https://github.com/user-attachments/assets/1a594040-760c-4e34-b0c8-b7429e83f3fe" />


# Room 2 - Intro to LAN
<img width="1918" height="972" alt="image" src="https://github.com/user-attachments/assets/99db4020-716d-45e7-b163-0dd88beb64ef" />


# Room 3 - OSI MODEL
<img width="1918" height="970" alt="image" src="https://github.com/user-attachments/assets/cd986339-194e-4dcb-b716-c2017ffe2926" />
only task 1 is available for free tier ..remaining tasks are done on MEDIUM.COM
<img width="1918" height="971" alt="image" src="https://github.com/user-attachments/assets/63a779d4-7e8e-44fb-a38e-4fb1ce354396" />


# Room 4 - Packets & Frames
<img width="1918" height="971" alt="image" src="https://github.com/user-attachments/assets/1bee12e7-9807-4418-991d-fd74a7f12509" />

from medium.com

# Room 5 - Extending your network
<img width="1918" height="971" alt="image" src="https://github.com/user-attachments/assets/b92b06a4-258d-4008-8323-2a8c8d51114f" />

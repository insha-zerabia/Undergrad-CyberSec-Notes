# Practical Task 1

# Linux activities

<img width="1918" height="996" alt="image" src="https://github.com/user-attachments/assets/fb57b9c2-846d-478b-9f35-3bef4f22ed93" />



<img width="1918" height="730" alt="image" src="https://github.com/user-attachments/assets/fc4d6a6e-eda2-49b7-836c-fbc9209de2ae" />




<img width="1887" height="587" alt="image" src="https://github.com/user-attachments/assets/a2552a82-8152-4577-a728-4e9225335c05" />




<img width="1918" height="791" alt="image" src="https://github.com/user-attachments/assets/11ec8d6a-b552-44ed-891a-d5f0d63d3276" />


# Windows Activities

<img width="1066" height="1077" alt="image" src="https://github.com/user-attachments/assets/e88f954c-3c87-4ff7-bc15-8d9b63f28c6d" />



<img width="985" height="857" alt="image" src="https://github.com/user-attachments/assets/f26c7045-223f-44a2-8023-ba99de1bc38f" />



<img width="1407" height="1078" alt="image" src="https://github.com/user-attachments/assets/7066dbe0-7a1c-4e45-9e3d-63bc3bdfcbd8" />



- to see active network connextions


<img width="1111" height="1078" alt="image" src="https://github.com/user-attachments/assets/08176e94-453f-4a31-acd8-29d89486afc8" />


<img width="1151" height="1078" alt="image" src="https://github.com/user-attachments/assets/70ce7228-a6d8-4a9d-b360-de7cb8e6b001" />


<img width="1080" height="1077" alt="image" src="https://github.com/user-attachments/assets/fa70efa2-2d08-4523-b4b9-ea70d30240bc" />


<img width="1032" height="1078" alt="image" src="https://github.com/user-attachments/assets/42649fd1-1d14-416d-8fda-46f6885b5c5b" />


<img width="1078" height="1078" alt="image" src="https://github.com/user-attachments/assets/9ae31c54-50db-4f45-81a4-315a0431772c" />


<img width="887" height="711" alt="image" src="https://github.com/user-attachments/assets/d5d5ca7a-f423-4d60-9e3e-e105820ab7ff" />



- to see Basic system information 
<img width="1101" height="128" alt="image" src="https://github.com/user-attachments/assets/f2ff1a39-3928-45ce-b6d1-9e9863edb5b8" />


- Basic Windows security settings explore


<img width="1206" height="958" alt="image" src="https://github.com/user-attachments/assets/801f5cf9-e6c6-4fc5-a1a3-99315b944a5c" />



## Practical Exercise 2: Basic Network Reconnaissance Using Nmap


1. Target Environment Description

To perform network reconnaissance safely and legally within an authorized lab environment, I used my local Kali Linux virtual machine (insha@kali) targeting the authorized loopback interface 127.0.0.1 (localhost). Before scanning, I enabled two local network services—SSH (sudo service ssh start) and Apache2 (sudo service apache2 start)—to simulate an active host running standard network services.



# 2. Commands Executed & Scan Results Summary

1. Host Discovery (nmap -sn 127.0.0.1):
Performed a ping scan without port scanning to verify whether the target host was active. Nmap confirmed that 127.0.0.1 is up in 0.00 seconds.


2. Basic TCP Port Scan (nmap 127.0.0.1):
Scanned the top 1,000 common TCP ports on the target. Nmap reported 998 closed ports and identified 2 open ports: 22/tcp (ssh) and 80/tcp (http).


3. Service & Version Detection (nmap -sV 127.0.0.1):
Probed the open ports to determine the exact software and versions running behind them:
	• Port 22/tcp (ssh): Running OpenSSH 10.5p1 Debian 1 (protocol 2.0) — provides encrypted remote command-line administration access to the Linux host.
	• Port 80/tcp (http): Running Apache httpd 2.4.69 ((Debian)) — serves unencrypted web pages over HTTP.
	• Operating System Info: Detected as Linux (cpe:/o:linux:linux_kernel).


<img width="1918" height="1055" alt="image" src="https://github.com/user-attachments/assets/9536f139-7a83-43ce-9002-8fe3c55ba7ca" />


# 3. Answers to Report Questions

1. What is network reconnaissance?
Network reconnaissance is the initial information-gathering phase of a security assessment where an analyst or ethical tester maps out a network to identify active devices, open ports, running software, and potential entry points before performing deeper testing or securing the system.


2. What is the purpose of Nmap?
Nmap (Network Mapper) is an open-source network scanning and discovery tool used by security professionals and system administrators to find live hosts on a network, detect open ports, identify running services and software versions, and audit network security.


3. What is the difference between host discovery and port scanning?
Host discovery (nmap -sn) checks which IP addresses on a network are currently online and reachable without checking individual applications, whereas port scanning (nmap <target>) probes a live host's ports (1–65535) to see which specific communication channels are open, closed, or filtered.


4. What is an open port?
An open port is a network endpoint (such as TCP port 22 or 80) that is actively listening for and accepting incoming network connections from external clients because an application or service is bound to it.


5. What information can service detection provide?
Service detection (-sV) interrogates open ports to reveal the exact application name, software version number (e.g., Apache httpd 2.4.69 or OpenSSH 10.5p1), protocol version, and underlying operating system details.


6. Why can unnecessary open ports create security risks?
Every open port increases a system's attack surface by acting as an exposed entry point; if an unnecessary service is left running—especially an unpatched or misconfigured version—attackers can exploit vulnerabilities in that software or attempt brute-force credential attacks to gain unauthorized access.

# 4. Security Observations (3 Key Observations)

1. Unencrypted Web Traffic on Port 80 (HTTP):
The scan revealed Apache httpd 2.4.69 listening on TCP port 80 (http). Because standard HTTP transmits data in plain text without encryption, any sensitive data or login credentials sent to this web server could be intercepted; administrators should enforce HTTPS (port 443) instead.


2. Exposed Remote Administration Service on Port 22 (SSH):
OpenSSH 10.5p1 is exposed on TCP port 22. While SSH encrypts traffic, leaving SSH open to untrusted networks exposes the system to automated brute-force password attacks unless strong SSH key authentication, firewall IP restrictions, and rate limiting are enforced.


3. Detailed Software Version Disclosure (Banner Information):
Running nmap -sV successfully retrieved exact software versions (OpenSSH 10.5p1 Debian 1, Apache httpd 2.4.69) and the OS family (Linux). Attackers use this version disclosure to search public vulnerability databases (CVEs) for exploits targeting those specific versions, highlighting why administrators should keep services updated, disable unused services, and restrict unnecessary banner details.




# Practical Task 3

## Part C

<img width="1918" height="825" alt="image" src="https://github.com/user-attachments/assets/18fd9c48-e782-4c7d-b2ea-585401a8a5e7" />

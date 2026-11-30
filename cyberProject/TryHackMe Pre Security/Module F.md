
## Module 6: How The Web Works — Student Summary Report


# 1. Module Overview

In the How The Web Works module, I learned what happens behind the scenes from the moment I type a website address into a browser until the webpage appears on my screen. Before looking for vulnerabilities in web applications, it is essential to understand how browsers translate human-friendly domain names into IP addresses, communicate with web servers, and render webpage code. Throughout this module, I explored the Domain Name System (DNS), HTTP and HTTPS requests and responses, status codes, headers, and cookies, as well as the building blocks of websites (HTML, CSS, and JavaScript). I also practiced looking up DNS records, building custom HTTP requests, and exploiting basic client-side flaws like sensitive data exposure and HTML injection.


For cybersecurity, understanding how the web operates is critical because web applications are among the most common targets on the Internet. Knowing how data moves between the front end (client) and back end (server), how session cookies maintain authentication, and why unsanitized user inputs lead to injection attacks gives me the foundational knowledge needed to secure websites and analyze web-based threats.

# 2. Important Concepts (7 Distinct Concepts)

1. DNS & Domain Hierarchy:
DNS (Domain Name System) acts as the Internet's phonebook, translating human-readable domain names (like tryhackme.com) into numerical IP addresses. Domains are organized hierarchically from right to left into a Top-Level Domain (TLD)—either generic (gTLD like .com) or country-specific (ccTLD like .co.uk)—a Second-Level Domain (tryhackme), and optional Subdomains (://tryhackme.com, up to 63 characters per label and 253 characters total).


2. DNS Record Types & Resolution Flow:
DNS stores different types of records for different purposes: A records map domains to IPv4 addresses, AAAA records map to IPv6 addresses, CNAME records point one domain to another domain name, MX records direct emails to mail servers using priority values, and TXT records store text for domain verification and email security. When resolving a domain, a browser checks its local cache, queries an ISP's Recursive DNS Server, and follows Root, TLD, and Authoritative nameservers, caching the result based on its TTL (Time To Live).


3. HTTP vs. HTTPS & URL Structure:
HTTP (HyperText Transfer Protocol) is the set of rules browsers and web servers use to exchange webpage data, while HTTPS adds encryption to protect data in transit and verify server identity. A full URL (Uniform Resource Locator) specifies how to reach a resource using components like the scheme (http), host (tryhackme.com), port (80 or 443), path (/view-room), query string (?id=1), and fragment (#task3).


4. HTTP Methods (GET, POST, PUT, DELETE):
HTTP requests include a method telling the server what action the client wants to perform. GET retrieves data (such as viewing an article), POST submits new data to create records (such as registering an account or logging in), PUT updates existing information (such as changing an email address), and DELETE removes resources from the server.


5. HTTP Status Codes:
Every HTTP response starts with a 3-digit status code showing the outcome of the request: 200 (OK) and 201 (Created) indicate success; 301 (Permanent) and 302 (Temporary) handle redirects; 400 (Bad Request), 401 (Not Authorised), 403 (Forbidden), 404 (Page Not Found), and 405 (Method Not Allowed) indicate client-side errors; and 500 (Internal Server Error) or 503 (Service Unavailable) signal server-side problems.


6. HTTP Headers & Session Cookies:
Headers carry extra metadata in requests (such as Host, User-Agent, and Content-Length) and responses (Content-Type and Cache-Control). Because HTTP is stateless and forgets previous requests, servers send a Set-Cookie header containing a unique session token; the browser then sends that Cookie back on every future request so the website remembers who is logged in.


7. Front End vs. Back End & Web Building Blocks (HTML, CSS, JavaScript):
Websites consist of a Front End (rendered in the user's browser) and a Back End (the server processing requests). Front-end pages are built using HTML tags (<h1>, <p>, <img src="...">, id, and class) for structure, CSS for visual styling, and JavaScript (such as document.getElementById() and onclick events) to make pages dynamic and interactive.

# 3. Practical Relevance (4 Real-World Examples)

1. Configuring Domain & Email Routing with DNS Records:
When a company launches a website and corporate email system, administrators configure A records to point the main domain to the web server's IP, CNAME records to connect subdomains like ://example.com to e-commerce platforms, and MX plus TXT records so emails reach the right mail servers without being flagged as spam.


2. Debugging Website Issues with Browser Developer Tools:
Web developers and security analysts open Developer Tools (F12) and inspect the Network tab to view raw HTTP requests, response headers (Content-Type, Cache-Control), status codes (404 or 500), and stored Cookies when troubleshooting broken pages or login issues.


3. Testing Web APIs with Custom HTTP Requests:
Developers use HTTP request emulators to test whether web endpoints properly handle GET, POST, PUT, and DELETE methods with specific URI query parameters (?id=1) and body payloads before deploying an application to production.


4. Inspecting Webpage Source Code During Security Audits:
During a web application assessment, security testers right-click and select "View Page Source" to inspect the raw HTML and JavaScript delivered to the browser, checking for accidental leaks, misconfigured image paths, or unsafe form inputs.

# 4. Security Implications (5 Security Considerations)

1. Unencrypted Traffic Interception Over Plain HTTP:
Websites running over standard HTTP instead of HTTPS transmit login credentials, form submissions, and session cookies in plain text, allowing attackers on the same network to intercept and read sensitive user data.


2. Sensitive Data Exposure in Front-End Source Code:
Developers sometimes leave hardcoded passwords, secret API tokens, or hidden administrative links inside HTML comments or client-side JavaScript files. Because anyone can view a page's source code in their browser, exposed credentials can be easily discovered and abused by attackers.


3. HTML Injection via Unsanitized User Input:
When a web application takes user input from a form or URL parameter and renders it directly onto the webpage without filtering (sanitising) HTML tags, attackers can inject malicious HTML code (such as fake login forms or phishing links like <a href="http://hacker.com">) to deceive victims.


4. Session Hijacking Through Stolen Cookies:
Because session cookies act as proof of authentication after a user logs in, if an attacker steals a victim's session cookie (over unencrypted HTTP or via malicious JavaScript), they can impersonate the victim and access their account without needing their password.


5. Broken Access Control & Forced Browsing:
If a web server fails to properly enforce authorization checks (401 / 403 status codes) on sensitive endpoints—such as allowing unauthorized users to send DELETE or PUT requests to /user/1—attackers can modify or delete other users' accounts and data.



## MODULE 6 - How The Web works

# Room 1 - DNS in detail
<img width="1918" height="972" alt="image" src="https://github.com/user-attachments/assets/a55a2bce-6780-4831-9931-a6cbbd0c8ed3" />


# Room2 - HTTP in Detail
<img width="1918" height="968" alt="image" src="https://github.com/user-attachments/assets/cc63aa2c-d0c4-412b-a1ea-1050e3400034" />


# Room 3 - How Websites work
<img width="1918" height="968" alt="image" src="https://github.com/user-attachments/assets/6eb14c22-adab-4c97-beb9-2c3f8c62517b" />

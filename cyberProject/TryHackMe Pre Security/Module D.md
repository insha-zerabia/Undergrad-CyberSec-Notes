
## Module 4: Software Basics — Student Summary Report


# 1. Module Overview

In the Software Basics module, I learned how computers store, translate, and process data—starting from basic 0s and 1s all the way up to colors, text, emojis, programming logic, and databases. Before analyzing malicious code or inspecting network traffic, it is important to understand how normal software represents information and makes decisions. Throughout this module, I practiced converting between binary, decimal, and hexadecimal numbers, explored how character encoding standards like ASCII and Unicode turn numbers into readable text, built simple number-guessing games in both Python and JavaScript, and wrote basic SQL queries to search and sort data in a database.


For cybersecurity, these concepts are foundational because attackers and defenders constantly deal with raw data, scripts, and databases. Whether inspecting the hexadecimal headers of a suspicious file, spotting hidden phishing domains disguised with look-alike Unicode characters, reading malicious Python or JavaScript code, or protecting databases against unauthorized SQL queries, understanding how software works under the hood gives me the skills needed to recognize how threats operate.



# 2. Important Concepts (7 Concepts Covered)

1. Number Systems (Binary, Decimal & Hexadecimal):
Computers only understand two electrical states—off (0) and on (1)—which is the binary (base-2) system. Humans use decimal (base-10) with digits 0–9, while computer tools often use hexadecimal (base-16) (0–9 and A–F) to group every 4 binary bits into a single, shorter character. Example: The binary byte 1111 1111 becomes FF in hexadecimal and 255 in decimal.



2. Digital Color Representation (RGB & Hex Codes):
Computer screens create over 16 million colors by mixing different brightness levels (0 to 255) of Red, Green, and Blue (RGB) light. Each color channel takes 1 byte (8 bits), so a full color uses 3 bytes (24 bits) and is usually written as a 6-digit hex code. Example: #3BC81E has a very high green value (C8 = 200), making it appear bright green on screen.



3. Character Encoding (ASCII vs. Unicode & UTF-8):
Since computers only store numbers, encoding maps each number to a specific character. ASCII is an older 7-bit standard covering 128 English characters and control codes (like 65 for A), while Unicode is a universal standard covering over 157,000 characters across all world languages and emojis. UTF-8 is the most popular way to store Unicode on the web because it dynamically uses 1 to 4 bytes per character to save space.



4. Programming Variables & Constants:
Variables act like labeled storage boxes in memory that hold data while a program runs. In Python, variables are created directly (e.g., tries = 0), whereas in JavaScript, let is used for values that can change (like let guess = 0) and const is used for fixed values that should never change (like const secret = 12).



5. Conditional Statements (if, elif / else if, else):
Conditionals allow a program to make decisions based on whether a rule is true or false. Both Python and JavaScript check conditions in order—if the first if is false, they check elif (Python) or else if (JavaScript), and finally run else if none of the conditions match. Example: In the guessing game, conditionals check if a player's guess is out of range, too low, too high, or exact.



6. Iterations (while Loops):
Loops let a program repeat the same block of code multiple times until a specific condition is met. Using a while loop (while guess != secret: in Python or while (guess !== secret) in JavaScript), the guessing game keeps asking the player for new numbers until they finally match the secret number.



7. Relational Databases & SQL Queries:
A database organizes large amounts of data into spreadsheet-like tables made of columns (types of data, like drink name or price) and rows (individual records). SQL (Structured Query Language) is used to ask questions of the database using keywords like SELECT (choose columns), FROM (choose the table), WHERE (filter rows), and ORDER BY (sort results).















## Module 4 - Software Basics

# Room 1 - Data Representation
<img width="1918" height="976" alt="image" src="https://github.com/user-attachments/assets/e970caca-12a3-4a3a-8158-4b5fb77c495b" />

# Room 2 - Data Encoding
<img width="1918" height="967" alt="image" src="https://github.com/user-attachments/assets/772ba87b-545c-4367-958b-d70ac07badd0" />


# Room 3 - Python : Simple Demo
<img width="1918" height="976" alt="image" src="https://github.com/user-attachments/assets/fe2f3c20-9466-43f8-926f-994565263eb8" />


on TryHackMe, only first Task of this room was available for free tier, so the rest of the tasks,i completed them on medium.com

<img width="1918" height="966" alt="image" src="https://github.com/user-attachments/assets/87449b9d-6f75-4cc5-8c26-38bfecab8fb5" />



# Room 4 - JavaScript : Simple Demo
<img width="1918" height="971" alt="image" src="https://github.com/user-attachments/assets/5d25adc7-0790-4e05-80fc-79b55bbc6165" />
from medium.com



# Room 5 - Database SQL Basics
<img width="1918" height="1030" alt="image" src="https://github.com/user-attachments/assets/25911e79-8515-4ecc-ba65-c6e8ba2ade6d" />
from medium.com

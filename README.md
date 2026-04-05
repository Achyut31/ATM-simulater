# 🏧 C ATM — Terminal-Based ATM Simulator in C
 
![C](https://img.shields.io/badge/Language-C-blue?style=flat-square&logo=c)
![Platform](https://img.shields.io/badge/Platform-Linux%20%7C%20macOS%20%7C%20Windows-lightgrey?style=flat-square)
![License](https://img.shields.io/badge/License-MIT-green?style=flat-square)
![Status](https://img.shields.io/badge/Status-Complete-brightgreen?style=flat-square)
 
A lightweight, console-based ATM simulation written in C. Supports multi-user authentication with PIN lockout, balance inquiry, deposits, and withdrawals — all running entirely in your terminal.
 
---
 
## 📋 Table of Contents
 
- [Features](#-features)
- [Demo](#-demo)
- [Getting Started](#-getting-started)
  - [Prerequisites](#prerequisites)
  - [Compile & Run](#compile--run)
- [Usage](#-usage)
- [Project Structure](#-project-structure)
- [Predefined Accounts](#-predefined-accounts)
- [How It Works](#-how-it-works)
- [Limitations & Future Improvements](#-limitations--future-improvements)
- [License](#-license)
 
---
 
## ✨ Features
 
- 🔐 **Secure PIN Authentication** — 3-attempt lockout before access is denied
- 💰 **Balance Inquiry** — View your current account balance instantly
- ➕ **Deposit** — Add funds with input validation
- ➖ **Withdrawal** — Withdraw funds with overdraft protection
- 👥 **Multi-user Support** — Multiple hardcoded accounts supported
- 🔁 **Session Loop** — Stay logged in and perform multiple operations per session
 
---
 
## 🎬 Demo
 
```
==== Welcome to C ATM ====
Enter Account Number: 1001
Enter PIN: ****
Login successful.
 
===== ATM MENU =====
1. Balance Inquiry
2. Deposit
3. Withdraw
4. Exit
Select option: 1
Your current balance is: $5000.00
```
 
---
 
## 🚀 Getting Started
 
### Prerequisites
 
You need a C compiler installed:
 
- **GCC** (Linux/macOS): usually pre-installed or available via `apt`/`brew`
- **MinGW** or **MSVC** (Windows)
 
### Compile & Run
 
```bash
# Clone the repository
git clone https://github.com/your-username/c-atm.git
cd c-atm
 
# Compile
gcc atm.c -o atm
 
# Run
./atm
```
 
On **Windows**:
 
```bash
gcc atm.c -o atm.exe
atm.exe
```
 
---
 
## 💻 Usage
 
1. Run the program.
2. Enter your **Account Number** when prompted.
3. Enter your **PIN** (you have 3 attempts).
4. Once logged in, choose from the menu:
   - `1` — Check balance
   - `2` — Deposit money
   - `3` — Withdraw money
   - `4` — Exit
 
---
 
## 📁 Project Structure
 
```
c-atm/
│
├── atm.c          # Main source file (all logic)
└── README.md      # Project documentation
```
 
---
 
## 👤 Predefined Accounts
 
| Account Number | PIN  | Starting Balance |
|---------------|------|-----------------|
| 1001          | 1234 | $5,000.00        |
| 1002          | 4321 | $3,000.00        |
| 1003          | 1111 | $10,000.00       |
 
> ⚠️ These are hardcoded for demonstration purposes. No real data is stored or persisted.
 
---
 
## ⚙️ How It Works
 
The program is structured around four core functions:
 
| Function         | Description                                          |
|-----------------|------------------------------------------------------|
| `authenticate()` | Prompts account number + PIN, enforces 3-try lockout |
| `showMenu()`     | Displays and drives the main ATM menu loop           |
| `checkBalance()` | Prints current balance for the authenticated user    |
| `deposit()`      | Validates and adds an amount to the balance          |
| `withdraw()`     | Validates amount and checks sufficient funds         |
 
User data is stored in a `struct` array:
 
```c
typedef struct {
    char accountNumber[10];
    char pin[5];
    float balance;
} User;
```
 
Authentication returns a pointer to the matched `User`, which is then passed to all subsequent operations.
 
---
 
## 🛠️ Limitations & Future Improvements
 
Current limitations (intentional for simplicity):
 
- [ ] No persistent storage — balances reset on exit
- [ ] Hardcoded accounts — no way to register new users
- [ ] PIN stored in plain text — not secure for production
- [ ] No transaction history or receipts
- [ ] Single-session only — no multi-threaded support
 
Potential improvements:
 
- [ ] Add file I/O to persist user data between sessions
- [ ] Hash PINs using a simple algorithm (e.g., SHA-256 via OpenSSL)
- [ ] Support adding/removing users at runtime
- [ ] Add a transaction log with timestamps
- [ ] Build a ncurses-based TUI for a better terminal experience
 
---
 
## 📄 License
 
This project is licensed under the [MIT License](LICENSE).
 
---
 
> Built with ❤️ in C — because sometimes simplicity is the point.
 

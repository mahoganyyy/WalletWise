# WalletWise

A personal finance manager written in C++. Track income and expenses, monitor your balance in real time, and keep tabs on your spending — all from a simple terminal menu.

## Features

- **Add Income** — deposit money into your balance with amount validation (must be greater than zero)
- **Add Expense** — withdraw from your balance with two layers of protection: positive amount check and insufficient-balance guard
- **Live Balance Display** — current balance shown in Rupiah every time the menu refreshes
- **Transaction Struct** — each transaction stores type, amount, and description
- **Transaction Type Enum** — `Income` and `Expense` as a strongly-typed `enum class`
- **Menu Loop** — clean do-while loop with numbered choices and input validation for invalid selections

## Menu

```
==========================================
              WalletWise
        Your personal finance manager
==========================================
[1] Add Income
[2] Add Expense
[3] Transaction History
[4] Financial Report
[5] Exit
==========================================
```

## Project Structure

```
WalletWise/
├── main.cpp      # All application logic (single-file project)
├── .gitignore
└── README.md
```

## Tech Stack

- C++17 (uses `enum class`)
- Standard Library only: `<iostream>`, `<string>`
- No external dependencies, no build system required

## Getting Started

### Prerequisites

A C++ compiler with C++17 support (GCC, Clang, or MSVC).

### Build & Run

```bash
g++ -std=c++17 main.cpp -o walletwise
./walletwise
```

On Windows:

```bash
g++ -std=c++17 main.cpp -o walletwise.exe
walletwise.exe
```

## Current Status & Roadmap

**Working now:** income entry, expense entry, balance tracking, menu navigation.

**Stubbed (menu options exist but not yet implemented):**
- Transaction History — prints a placeholder header
- Financial Report — prints a placeholder header

**Planned improvements:**
- Persist transactions in a vector and display full history
- Category tagging for expenses (food, transport, bills, etc.)
- Date/time stamps on each transaction
- Monthly or weekly financial summary in the report
- Export history to CSV
- Filter transactions by date range or category
- Save/load balance and history from a file between sessions

## Example Session

```
Transaction 1: Income, Amount: Rp 500000, Description: Uang Bulanan
Transaction Type: Income

==========================================
              WalletWise
        Your personal finance manager
==========================================
[1] Add Income
[2] Add Expense
[3] Transaction History
[4] Financial Report
[5] Exit
==========================================
Current Balance: Rp 0
Enter your choice: 1
Enter income amount: 1000000
Income added successfully!
Current Balance: Rp 1000000
```

## License

Free to use and modify. No license file included yet — add one if you plan to share it publicly.

# Bank Account Management System (C++)

This is a simple console-based banking system developed in C++ using structures.

The program allows users to create a bank account and withdraw money while checking for insufficient balance.

---

## 📌 Features

- Create a bank account with:
  - Account Number
  - Account Holder Name
  - Initial Balance
- Withdraw money
- Balance validation (prevents overdraft)
- Displays remaining balance

---

## 🛠 Concepts Used

- Structures (struct)
- Functions
- Pass by Reference
- Conditional Statements
- Basic Input/Output
- Simple Banking Logic

---

## ⚙ How the Program Works

1. User enters account details.
2. User selects withdrawal option.
3. System checks:
   - If withdrawal amount ≤ balance → Deduct amount
   - If withdrawal amount > balance → Show "Insufficient Balance"
4. Displays updated balance.

---

## ▶ How to Compile and Run

### Compile:

```bash
g++ bank_account.cpp -o bank_account
```


### Run:

```bash
./bank_account
```


(For Windows users)

`bank_account.exe`


---

## 📷 Example Output


Enter Account Number: 1234
Enter Account Holder Name: Ali
Enter Initial Balance: 10000

Press 1 to Withdraw Money: 1
Enter amount to withdraw: 2000

Withdrawal Successful!
Remaining Balance: 8000


---

## Limitations

Academic simulation only; not suitable for real financial transactions.

## 🚀 Future Improvements

- Add Deposit Feature
- Add Multiple Account Support
- Add PIN Authentication
- Convert to Class-Based OOP Version
- Create Menu-Based ATM System

---

## 👨‍💻 Author

Raja Ali Shahid  
BS Cyber Security Student  
Pakistan

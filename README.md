# BankAccount System with Inheritance

A C++ project that simulates a bank account system with multiple account types.  
Supports basic operations (deposit, withdraw, update account holder), as well as **specialized accounts** like `CheckingAccount` and `SavingsAccount` using **inheritance and polymorphism**.  
Includes a **menu-driven interface** to manage multiple accounts using `std::vector` and `unique_ptr`.

---

## Account Types

| Account Type        | Description                                                      |
|--------------------|------------------------------------------------------------------|
| `BankAccount`       | Base class with general account operations.                     |
| `CheckingAccount`   | Inherits from `BankAccount`. Charges a transaction fee on withdrawals. |
| `SavingsAccount`    | Inherits from `BankAccount`. Accrues interest with `calculateInterest()`. |

---

## Data Dictionary

| Attribute            | Data Type     | Description                                   |
|----------------------|---------------|-----------------------------------------------|
| `accountNumber`      | `std::string` | Unique identifier for the bank account.       |
| `accountHolderName`  | `std::string` | Name of the account holder.                   |
| `balance`            | `double`      | Current balance of the account.               |
| `transactionFee`     | `double`      | Fee applied to withdrawals (CheckingAccount).|
| `interestRate`       | `double`      | Interest rate applied to balance (SavingsAccount). |

---

## Methods List

| Method Signature                                      | Return Type   | Description                                           |
|-------------------------------------------------------|---------------|-------------------------------------------------------|
| `BankAccount()`                                       | (Constructor) | Default constructor. Initializes empty account.      |
| `BankAccount(accNum, holder, initialBalance)`         | (Constructor) | Parameterized constructor to set up an account.      |
| `virtual ~BankAccount()`                              | Destructor    | Virtual destructor for proper cleanup.               |
| `getAccountNumber() const`                            | `std::string` | Retrieves the account number.                         |
| `getAccountHolderName() const`                        | `std::string` | Retrieves the account holder’s name.                 |
| `getBalance() const`                                  | `double`      | Retrieves the current balance.                        |
| `setAccountHolderName(const std::string& newName)`    | `void`        | Updates the account holder’s name.                   |
| `virtual deposit(double amount)`                      | `void`        | Deposits money into account.                          |
| `virtual withdraw(double amount)`                     | `void`        | Withdraws money. CheckingAccount overrides to include transaction fee. |
| `calculateInterest()`                                 | `void`        | Adds interest to balance (SavingsAccount only).       |
| `printAccount() const`                                | `void`        | Prints account details.                                |

---

## Program Features

- **Menu-driven interface** for managing multiple account types.  
- Supports **CheckingAccount** with transaction fees and **SavingsAccount** with interest calculation.  
- **Polymorphic behavior:** Deposit and withdrawal operations are called through base-class pointers.  
- Create, view, deposit, withdraw, and calculate interest for multiple accounts.  
- Handles invalid inputs. 

---

## Example Menu

===== Bank Account Management System =====  

1. Create Checking Account  
2. Create Savings Account  
3. Deposit  
4. Withdraw  
5. Calculate Interest (Savings Only)  
6. Print Account  
7. Exit  
Enter your choice:

---


#include "BankAccount.h"

// ---------------------- BankAccount Methods ----------------------
BankAccount::BankAccount() : accountNumber(""), accountHolderName(""), balance(new double(0.0)) {}

BankAccount::BankAccount(const string& accNum, const string& holder, double initialBalance)
    : accountNumber(accNum), accountHolderName(holder), balance(new double(initialBalance)) {}

BankAccount::~BankAccount() { delete balance; }

void BankAccount::deposit(double amount) {
    if (amount > 0) *balance += amount;
    else cout << "Deposit must be positive.\n";
}

void BankAccount::withdraw(double amount) {
    if (amount <= 0) cout << "Withdrawal must be positive.\n";
    else if (amount > *balance) cout << "Insufficient funds.\n";
    else *balance -= amount;
}

double BankAccount::getBalance() const { return *balance; }
string BankAccount::getAccountHolderName() const { return accountHolderName; }
string BankAccount::getAccountNumber() const { return accountNumber; }

void BankAccount::printAccount() const {
    cout << "Account Number: " << accountNumber
         << "\nAccount Holder: " << accountHolderName
         << "\nBalance: $" << *balance << "\n";
}

// ---------------------- CheckingAccount Methods ----------------------
#include "CheckingAccount.h"

CheckingAccount::CheckingAccount(const string& accNum, const string& holder,
                                 double initialBalance, double fee)
    : BankAccount(accNum, holder, initialBalance), transactionFee(fee) {}

void CheckingAccount::withdraw(double amount) {
    double total = amount + transactionFee;
    if (total > getBalance()) cout << "Insufficient funds including transaction fee.\n";
    else BankAccount::withdraw(total);
}

void CheckingAccount::printAccount() const {
    BankAccount::printAccount();
    cout << "Transaction Fee: $" << transactionFee << "\n";
}

// ---------------------- SavingsAccount Methods ----------------------
#include "SavingsAccount.h"

SavingsAccount::SavingsAccount(const string& accNum, const string& holder,
                               double initialBalance, double rate)
    : BankAccount(accNum, holder, initialBalance), interestRate(rate) {}

void SavingsAccount::calculateInterest() {
    *balance += *balance * interestRate;
}

void SavingsAccount::printAccount() const {
    BankAccount::printAccount();
    cout << "Interest Rate: " << interestRate * 100 << "%\n";
}

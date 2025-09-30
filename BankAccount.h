#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <string>
#include <iostream>

using namespace std;

class BankAccount {
protected:
    string accountNumber;
    string accountHolderName;
    double* balance;

public:
    BankAccount();
    BankAccount(const string& accNum, const string& holder, double initialBalance);
    virtual ~BankAccount();

    virtual void deposit(double amount);
    virtual void withdraw(double amount);
    double getBalance() const;
    string getAccountHolderName() const;
    string getAccountNumber() const;

    virtual void printAccount() const;
};

#endif

#include "BankAccount.h"

// Constructor
BankAccount::BankAccount(int accno, string name, double bal) {
    AccountNumber = accno;
    accountHoldername = name;
    balance = bal;
}

int BankAccount::getAccountno() {
    return AccountNumber;
}

string BankAccount::getaccountholdername() {
    return accountHoldername;
}

double BankAccount::getbalance() {
    return balance;
}

void BankAccount::setaccountholdername(string name) {
    accountHoldername = name;
}

void BankAccount::Dipositmoney(double amount) {
    if (amount > 0) {
        balance += amount;
        cout << "Deposit successful\n";
    } else {
        cout << "Invalid deposit amount\n";
    }
}

void BankAccount::Withdrawamount(double amount) {
    if (amount <= 0) {
        cout << "Invalid amount\n";
    }
    else if (amount > balance) {
        cout << "Insufficient balance\n";
    }
    else {
        balance -= amount;
        cout << "Withdrawal successful\n";
    }
}

void BankAccount::Displayaccount() {
    cout << "\n--- Account Details ---\n";
    cout << "Account Number : " << AccountNumber << endl;
    cout << "Account Holder : " << accountHoldername << endl;
    cout << "Balance        : " << balance << endl;
}

#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <iostream>
using namespace std;

class BankAccount {

private:
    int AccountNumber;
    string accountHoldername;
    double balance;

public:
    BankAccount(int accno , string accname, double bal);

    int getAccountno();
    string getaccountholdername();
    double getbalance();

    void setaccountholdername(string name);
    void Displayaccount();
    void Dipositmoney(double amount);
    void Withdrawamount(double amount);
};

#endif

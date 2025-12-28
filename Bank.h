#ifndef BANK_H
#define BANK_H

#include <vector>
#include "Account.h"

using namespace std;

class Bank {
private:
    vector<Account*> accounts;   

public:
    void addAccount(Account* acc);
    Account* findAccount(int accNo);

    void deposit(int accNo, double amount);
    void withdraw(int accNo, double amount);

    void deleteAccount(int accNo);


    void displayAll() const;

    ~Bank();   
};

#endif  
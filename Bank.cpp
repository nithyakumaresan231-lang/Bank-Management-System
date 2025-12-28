#include "Bank.h"
#include <iostream>

using namespace std;

void Bank::addAccount(Account* acc) {
    
    if (findAccount(acc->getAccountNumber()) != nullptr) {
        cout << "Account with number " << acc->getAccountNumber() << " already exists!\n";
        delete acc;  
        return;
    }

    accounts.push_back(acc);  // Add account if unique
    cout << "Account added successfully!\n";
}

Account* Bank::findAccount(int accNo) {
    for (Account* acc : accounts) {
        if (acc->getAccountNumber() == accNo)
            return acc;
    }
    return nullptr;
}

void Bank::deposit(int accNo, double amount) {
    Account* acc = findAccount(accNo);
    if (acc)
        acc->deposit(amount);
    else
        cout << "Account not found!\n";
}

void Bank::withdraw(int accNo, double amount) {
    Account* acc = findAccount(accNo);
    if (acc)
        acc->withdraw(amount);
    else
        cout << "Account not found!\n";
}

void Bank::deleteAccount(int accNo) {
    for (auto it = accounts.begin(); it != accounts.end(); ++it) {
        if ((*it)->getAccountNumber() == accNo) {
            delete *it;              
            accounts.erase(it);      
            cout << "Account deleted successfully.\n";
            return;
        }
    }
    cout << "Account not found!\n";
}


void Bank::displayAll() const {
    for (Account* acc : accounts) {
        acc->display();
        cout << "---------------------\n";
    }
}



Bank::~Bank() {
    for (Account* acc : accounts)
        delete acc;
}

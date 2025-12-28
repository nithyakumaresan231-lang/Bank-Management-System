#include "CurrentAccount.h"

CurrentAccount::CurrentAccount(int accNo, string name, double bal, double limit)
    : Account(accNo, name, bal), overdraftLimit(limit) {}


bool CurrentAccount::withdraw(double amount) {
    if (amount > balance + overdraftLimit) {
        cout << "Overdraft limit exceeded!" << endl;
        return false;
    }

    balance -= amount;
    cout << "Withdrawn: " << amount << endl;
    return true;
}


void CurrentAccount::display() const {
    Account::display();
    cout << "Overdraft Limit: " << overdraftLimit << endl;
}

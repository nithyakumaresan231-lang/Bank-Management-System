#include <iostream>
#include "Bank.h"
#include "SavingsAccount.h"
#include "CurrentAccount.h"

using namespace std;

int main() {
    Bank bank;

    int choice, accType, accNo;
    string name;
    double balance, interestRate, overdraft, amount;

    do {
        cout << "\n===== BANK MENU =====\n";
        cout << "1. Add Account\n";
        cout << "2. Deposit\n";
        cout << "3. Withdraw\n";
        cout << "4. Display All Accounts\n";
        cout << "5. Delete Account\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Select Account Type (1. Savings, 2. Current): ";
            cin >> accType;
            cout << "Enter Account Number: ";
            cin >> accNo;
            cout << "Enter Name: ";
            cin.ignore(); // clear newline from input buffer
            getline(cin, name);
            cout << "Enter Initial Balance: ";
            cin >> balance;

            if (accType == 1) {
                cout << "Enter Interest Rate: ";
                cin >> interestRate;
                bank.addAccount(new SavingsAccount(accNo, name, balance, interestRate));
            } else if (accType == 2) {
                cout << "Enter Overdraft Limit: ";
                cin >> overdraft;
                bank.addAccount(new CurrentAccount(accNo, name, balance, overdraft));
            } else {
                cout << "Invalid account type!\n";
            }
            break;

        case 2:
            cout << "Enter Account Number: ";
            cin >> accNo;
            cout << "Enter Amount to Deposit: ";
            cin >> amount;
            bank.deposit(accNo, amount);
            break;

        case 3:
            cout << "Enter Account Number: ";
            cin >> accNo;
            cout << "Enter Amount to Withdraw: ";
            cin >> amount;
            bank.withdraw(accNo, amount);
            break;

        case 4:
            bank.displayAll();
            break;

        case 5:
            cout << "Enter Account Number to Delete: ";
            cin >> accNo;
            bank.deleteAccount(accNo);
            break;

        case 6:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 6);

    return 0;
}

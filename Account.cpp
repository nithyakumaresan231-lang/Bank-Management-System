#include "Account.h"

Account::Account(int accno, string name, double bal){
 
    accountNumber=accno;
    holdername=name;
    balance=bal;
}




void Account::deposit(double amount){
    balance+=amount;
    cout<<"Deposited amount:"<<amount<<endl;
}

bool Account::withdraw(double amount){
    if (amount>balance){
        cout<<"Insufficient Balance!"<<endl;
        return false;
    }

    balance-=amount;
    cout<<"Withdrawn:"<<amount<<endl;
    return true;
}

void Account::display() const{
    cout<<"\nAccount Number: "<<accountNumber
        <<"\nHolder Name: "<<holdername
        <<"\nBalance: "<<balance<<endl;
}

int Account::getAccountNumber() const
{
    return accountNumber;
}

double Account::getBalance() const{
    return balance;
}



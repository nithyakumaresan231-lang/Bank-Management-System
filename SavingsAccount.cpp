#include "SavingsAccount.h"

SavingsAccount::SavingsAccount(int accno,string name,double bal,double rate):Account(accno,name,bal),interestRate(rate){}

void SavingsAccount::addInterest()
{
    balance +=balance * interestRate / 100 ;

}

void SavingsAccount::display() const {
    Account::display();
    cout<<"Interest Rate: "<<interestRate<<"%"<<endl;
}


           
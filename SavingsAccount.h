#ifndef SAVINGSACCOUNT_H
#define SAVINGSACCOUNT_H

#include "Account.h"

class SavingsAccount : public Account{
    private:
          double interestRate;
    public:
           SavingsAccount(int accno,string name,double bal,double rate);
           
           void addInterest();
           void display() const override;
};

#endif
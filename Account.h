#ifndef ACCOUNT_H
#define ACCOUNT_H

#include<iostream>
using namespace std;

class Account{

    protected:
       int accountNumber;
       string holdername;
       double balance;

    public:
         
    
           Account(int accno, string name, double bal);


           virtual void deposit(double amount);
           virtual bool withdraw(double amount);
           virtual void display() const;

           int getAccountNumber() const;
           double getBalance() const;


           virtual ~Account(){

           }

};

#endif
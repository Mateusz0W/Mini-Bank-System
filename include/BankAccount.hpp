#pragma once
#include <string>

class BankAccount{
    private:
        std::string _accountNumber;
        std::string _accountOwner;
        double _balance;
    public:
        BankAccount(std::string accountNumber,std::string accountOwner): _accountNumber(accountNumber), _accountOwner(accountOwner), _balance(0.){} 
        void deposit(double amount);
        void withdraw(double amount);
        void info() const;
    
};
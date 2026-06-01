#include "BankAccount.hpp"
#include <stdexcept>
#include <iostream>

void BankAccount::deposit(double amount){
    if(amount <= 0)
        throw std::invalid_argument("The amount must be greater than 0");
    else
        this->_balance += amount;   
}
void BankAccount::withdraw(double amount){
    if(amount <= 0)
        throw std::invalid_argument("The amount must be greater than 0");
    else if(amount > this->_balance)
        throw std::runtime_error("Insufficient funds in the account");
    else
        this->_balance -= amount;    
}

void BankAccount::info() const{
    std::cout<<"=====================\nAccount detalis: \n";
    std::cout<<"Number: "<<this->_accountNumber<<std::endl;
    std::cout<<"Owner: "<<this->_accountOwner<<std::endl;
    std::cout<<"Balance: "<<this->_balance<<std::endl;
    std::cout<<"=====================\n";
}
#include "BankAccount.hpp"
#include <stdexcept>
#include <iostream>
#include <sstream>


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

std::string BankAccount::info() const{
    std::ostringstream oss;
    oss << "=====================\n";
    oss << "Account details:\n";
    oss << "Number: " << this->_accountNumber << '\n';
    oss << "Owner: " << this->_accountOwner << '\n';
    oss << "Balance: " << this->_balance << '\n';
    oss << "=====================\n";

    return oss.str();
}
#pragma once
#include <unordered_map>
#include <memory>
#include "BankAccount.hpp"
#include <string>

class BankSystem{
    private:
        std::unordered_map<std::string,std::unique_ptr<BankAccount>> _accounts;
        const int _accountNumberLen;
        enum class OperationType{Create, Deposit, Withdraw, Info, Quit};
        std::string generateAccountNumber() const;
    public:
        BankSystem(int accountNumberLen): _accountNumberLen(accountNumberLen){}
        std::string createAccount(std::string ownerName);
        void depositToAccount(std::string accountNumber, double amount);
        void withdrawFromAccount(std::string accountNumber, double amount);
        std::string getAccountInfo(std::string accountNumber);
        int run();
};
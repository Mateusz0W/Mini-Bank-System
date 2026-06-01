#include "BankSystem.hpp"
#include <random>
#include <stdexcept>
#include <iostream>

std::string BankSystem::generateAccountNumber() const{
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<> dis(0, 9);
    std::string accountNumber;
    do{
        accountNumber = "";
        for(int i = 0; i<this->_accountNumberLen; ++i)
            accountNumber += std::to_string(dis(gen));
    } while (_accounts.find(accountNumber) != _accounts.end());
    
    return accountNumber;
}
std::string BankSystem::createAccount(std::string ownerName){
    if(ownerName == "")
        throw std::invalid_argument("The owner's name cannot be left blank");
    else{
        const std::string accountNumber = generateAccountNumber();
        _accounts[accountNumber] = std::make_unique<BankAccount>(accountNumber, ownerName);
        return accountNumber;
    }
}

void BankSystem::depositToAccount(std::string accountNumber,double amount){
    if(_accounts.find(accountNumber) == _accounts.end())
        throw std::runtime_error("The account number does not exist");
    else 
        _accounts[accountNumber]->deposit(amount);
}
void BankSystem::withdrawFromAccount(std::string accountNumber, double amount){
    if(_accounts.find(accountNumber) == _accounts.end())
        throw std::runtime_error("The account number does not exist");
    else 
        _accounts[accountNumber]->withdraw(amount);
}
std::string BankSystem::getAccountInfo(std::string accountNumber) {
    if(_accounts.find(accountNumber) == _accounts.end())
        throw std::runtime_error("The account number does not exist");
    else 
        return _accounts[accountNumber]->info();
}
int BankSystem::run(){
    std::cout<<"===================== Simple Bank System =====================\n";
    std::cout<<"Available operations:\n";
    std::cout<<"\t Type 'c' if you want to create an account\n";
    std::cout<<"\t Type 'd' if you want to deposit funds\n";
    std::cout<<"\t Type 'w' if you want to withdraw funds\n";
    std::cout<<"\t Type 'i' if you want to view your account details\n";
    std::cout<<"\t Type 'q' if you want to quit\n";
    std::cout<<"==============================================================\n";

    std::unordered_map<std::string, OperationType> operations{
        {"c", OperationType::Create},
        {"d", OperationType::Deposit},
        {"w", OperationType::Withdraw},
        {"i", OperationType::Info},
        {"q", OperationType::Quit}
    };

    while (true)
    {
        try{
            std::cout<<"\nCurrent number of accounts: "<<this->_accounts.size()<<std::endl;
            std::cout<<"Type operation: ";
            
            std::string operation; 
            std::cin>>operation;
            std::cout<<"\n";

            std::string ownerName ="";
            std::string accountNumber ="";
            double amount;

            if(operations.find(operation) == operations.end())
                throw std::invalid_argument("The operation does not exist");

            switch (operations[operation])
            {
            case OperationType::Create:
                std::cout<<"Type your name: ";
                std::cin>>ownerName;
                accountNumber = this->createAccount(ownerName);
                std::cout<<"The account has been created successfully\n your account number: "<<accountNumber<<std::endl;
                break;
            case OperationType::Deposit:
                std::cout<<"Type your account number: ";
                std::cin>>accountNumber;
                std::cout<<"Type amount to deposit: ";
                std::cin>>amount;
                if (std::cin.fail()){
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    throw std::invalid_argument("Amount must be a number.");
                }
                this->depositToAccount(accountNumber, amount);
                std::cout<<"funds have been deposited\n";
                break;
            case OperationType::Withdraw:
                std::cout<<"Type your account number: ";
                std::cin>>accountNumber;
                std::cout<<"Type amount to withdraw: ";
                std::cin>>amount;
                if (std::cin.fail()){
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    throw std::invalid_argument("Amount must be a number.");
                }
                this->withdrawFromAccount(accountNumber, amount);
                std::cout<<"funds have been paid out\n";
                break;
            case OperationType::Info:
                std::cout<<"Type your account number: ";
                std::cin>>accountNumber;
                std::cout<<this->getAccountInfo(accountNumber);
                break;
            
            case OperationType::Quit:
                std::cout<<"Closing\n";
                return 0;
            default:
                break;
            }
        }
        catch(const std::exception& e){
            std::cout<<"Error: "<<e.what()<<"\nTry again\n";
        }
    }
}
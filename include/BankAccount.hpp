#pragma once
#include <string>

/**
 * @class BankAccount
 * @brief Represents a single bank account in the system.
 *
 * This class is responsible for storing basic account details
 * and provides safe methods to manage funds with built-in data validation.
 */
class BankAccount{
    private:
        /**< Unique identifier for the bank account. */
        std::string _accountNumber;
        /**< Full name of the account holder. */
        std::string _accountOwner;
        /**< Current balance of the account. */
        double _balance;
    public:
        /**
         * @brief Constructor to create a new bank account.
         * * Initializes the account with a specified number and owner name.
         * The initial balance is always set to 0.0.
         * * @param accountNumber The unique account number.
         * @param accountOwner The name of the account holder.
         */
        BankAccount(std::string accountNumber,std::string accountOwner): _accountNumber(accountNumber), _accountOwner(accountOwner), _balance(0.){} 
        /**
         * @brief Deposits a specified amount of money into the account.
         * @param amount The amount to be deposited (must be greater than zero).
         * @throws std::invalid_argument If the provided amount is less than or equal to 0.
         */
        void deposit(double amount);
        /**
         * @brief Withdraws a specified amount of money from the account.
         * @param amount The amount to be withdrawn (must be greater than zero).
         * @throws std::invalid_argument If the provided amount is less than or equal to 0.
         * @throws std::runtime_error If there are insufficient funds to complete the withdrawal.
         */
        void withdraw(double amount);
        /**
         * @brief Retrieves a formatted summary of the account information.
         * @return std::string A string containing account details.
         */
        std::string info() const;
    
};
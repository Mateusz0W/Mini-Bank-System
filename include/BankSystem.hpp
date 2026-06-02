#pragma once
#include <unordered_map>
#include <memory>
#include "BankAccount.hpp"
#include <string>

/**
 * @class BankSystem
 * @brief Manages a collection of bank accounts and handles core banking operations.
 *
 * This class serves as the central controller that stores bank accounts 
 * It can be used via a CLI loop (run()) or as a backend engine for a GUI.
 */

class BankSystem{
    private:
        /**
         * @brief Internal map storing accounts.
         * Key: Account number (std::string).
         * Value: Unique pointer to the BankAccount instance.
         */
        std::unordered_map<std::string,std::unique_ptr<BankAccount>> _accounts;
        /**< Fixed length for all generated account numbers. */
        const int _accountNumberLen;
        /**
         * @enum OperationType
         * @brief Strongly-typed enum representing supported CLI console commands.
         */
        enum class OperationType{Create, Deposit, Withdraw, Info, Quit};
        /**
         * @brief Generates a unique, random numeric account number.
         * Re-rolls a new number if a collision occurs within the existing map keys.
         * @return std::string The unique account number.
         */
        std::string generateAccountNumber() const;
    public:
        /**
         * @brief Constructor for BankSystem.
         * @param accountNumberLen The mandatory length of generated account numbers.
         */
        BankSystem(int accountNumberLen): _accountNumberLen(accountNumberLen){}
        /**
         * @brief Creates and registers a new bank account.
         * @param ownerName Full name of the account holder.
         * @return std::string The newly generated unique account number.
         * @throws std::invalid_argument If the owner's name is left empty.
         */
        std::string createAccount(std::string ownerName);
        /**
         * @brief Deposits a specified amount of money into an existing account.
         * @param accountNumber The account number to deposit into.
         * @param amount The numerical value to add.
         * @throws std::runtime_error If the account number is not found.
         */
        void depositToAccount(std::string accountNumber, double amount);
        /**
         * @brief Withdraws a specified amount of money from an existing account.
         * @param accountNumber The account number to withdraw from.
         * @param amount The numerical value to deduct.
         * @throws std::runtime_error If the account number is not found.
         */
        void withdrawFromAccount(std::string accountNumber, double amount);
        /**
         * @brief Fetches a formatted text block containing details of an account.
         * @param accountNumber The target account number.
         * @return std::string Formatted information details.
         * @throws std::runtime_error If the account number is not found.
         */
        std::string getAccountInfo(std::string accountNumber);
        /**
         * @brief Starts the interactive command-line interface (CLI) loop.
         * @return int Returns 0 upon a clean, user-initiated termination.
         */
        int run();
};
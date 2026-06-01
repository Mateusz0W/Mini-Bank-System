#include "BankSystem.hpp"

int main(void){
    constexpr int accountNumberLen = 4;
    BankSystem bank(accountNumberLen);
    bank.run();
    return 0;
}
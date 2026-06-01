#include <QApplication>
#include "MainWindow.hpp"
#include "BankSystem.hpp"
#include <iostream>
#include <string>
#include <stdexcept>

int main(int argc, char *argv[])
{
    std::string mode;
    constexpr int accountNumberLen = 4;
    BankSystem bank(accountNumberLen);
    std::cout<<"Launch the application in GUI mode? (y/n)\n";
    while (true)
    {
        std::cin >> mode;
        if (mode == "y" || mode == "n")
            break;
        std::cout << "Invalid input. Please enter 'y' or 'n':\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    if(mode == "y"){
        QApplication app(argc, argv);
        MainWindow window(bank);
        window.show();
        return app.exec();
    }
    else{
        bank.run();
    }

}
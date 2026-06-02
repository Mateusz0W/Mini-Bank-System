#pragma once
#include <QMainWindow>
#include "BankSystem.hpp"

namespace Ui {
    class MainWindow;
}

/**
 * @class MainWindow
 * @brief The main window class handling the user interface for the banking system.
 *
 * This class integrates the visual layer (Qt Widgets) with the business logic 
 * represented by the BankSystem object.
 */

class MainWindow : public QMainWindow
{
    Q_OBJECT
    public:
        /**
         * @brief Explicit constructor for MainWindow.
         * @param bank Reference to the BankSystem core logic object.
         * @param parent Pointer to the parent QWidget (defaults to nullptr).
         */
        explicit MainWindow(BankSystem& bank, QWidget *parent = nullptr);
        /**
         * @brief Destructor for MainWindow.
         * Cleans up allocated resources, including the UI pointer.
         */
        ~MainWindow();
    private slots:
        /**
         * @brief Slot triggered when the create account button is clicked.
         * Processes the account creation 
         */
        void on_createAccountButton_clicked();
        /**
         * @brief Slot triggered when the deposit button is clicked.
         * Processes the deposit.
         */
        void on_depositButton_clicked();
        /**
         * @brief Slot triggered when the withdraw button is clicked.
         * Processes the withdrawal.
         */
        void on_withdrawButton_clicked();
        /**
         * @brief Slot triggered when the info button is clicked.
         * Displays details of the specified account.
         */
        void on_InfoButton_clicked();
    private:
        /**< Pointer to the auto-generated UI layout class. */
        Ui::MainWindow *ui;
        /**< Reference to the bank business logic. */
        BankSystem& _bank;
};
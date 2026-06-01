#pragma once
#include <QMainWindow>
#include "BankSystem.hpp"

// Deklaracja zapowiadająca klasy UI (wygenerowanej przez UIC)
namespace Ui {
    class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT
    public:
        explicit MainWindow(BankSystem& bank, QWidget *parent = nullptr);

        ~MainWindow();
    private slots:
        void on_createAccountButton_clicked();
        void on_depositButton_clicked();
        void on_withdrawButton_clicked();
        void on_InfoButton_clicked();
    private:
        Ui::MainWindow *ui;
        BankSystem& _bank;
};
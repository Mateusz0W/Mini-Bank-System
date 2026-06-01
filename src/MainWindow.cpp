#include "MainWindow.hpp"
#include "ui_mainwindow.h" 

MainWindow::MainWindow(BankSystem& bank, QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow) 
    , _bank(bank)
{
    ui->setupUi(this); 
    
    ui->logArea->append("Welcome to Mini Bank System!");
}
MainWindow::~MainWindow()
{
    delete ui;
}
void MainWindow::on_createAccountButton_clicked()
{
    QString name = ui->nameInput->text();
    try{
        QString accountNumner = QString::fromStdString(_bank.createAccount(name.toStdString()));
        ui->logArea->append("The account has been created successfully\nyour account number: " + accountNumner);
        ui->nameInput->clear();
    }
    catch (const std::exception& e){
        ui->logArea->append(QString("Error: %1").arg(e.what()));
    }
}
void MainWindow::on_depositButton_clicked()
{
    QString number = ui->accountNumberInput->text();
    QString amountStr = ui->amountInput->text();
    bool ok;
    double amount = amountStr.toDouble(&ok);
    
    if (!ok) {
        ui->logArea->append("Error: The amount must be a number");
        return;
    }
    try{
        _bank.depositToAccount(number.toStdString(), amount);
        ui->logArea->append("funds have been deposited");
        ui->accountNumberInput->clear();
        ui->amountInput->clear();
    }
    catch (const std::exception& e){
        ui->logArea->append(QString("Error: %1").arg(e.what()));
    }
}
void MainWindow::on_withdrawButton_clicked()
{
    QString number = ui->accountNumberInput->text();
    QString amountStr = ui->amountInput->text();
    bool ok;
    double amount = amountStr.toDouble(&ok);
    
    if (!ok) {
        ui->logArea->append("Error: The amount must be a number");
        return;
    }
    try{
        _bank.withdrawFromAccount(number.toStdString(), amount);
        ui->logArea->append("funds have been paid out\n");
        ui->accountNumberInput->clear();
        ui->amountInput->clear();
    }
    catch (const std::exception& e){
        ui->logArea->append(QString("Error: %1").arg(e.what()));
    }
 
}
void MainWindow::on_InfoButton_clicked()
{
    QString number = ui->accountNumberInput->text();
    try{
        QString info = QString::fromStdString(_bank.getAccountInfo(number.toStdString()));
        ui->logArea->append(info);
        ui->accountNumberInput->clear();
    }
    catch (const std::exception& e){
        ui->logArea->append(QString("Error: %1").arg(e.what()));
    }
}
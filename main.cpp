#include <iostream>
#include <string>
using namespace std;

enum class TransactionType {
    Income,
    Expense
};

struct Transaction {
    string type;
    long long amount;
    string description;
};

void displayMenu() {
        cout << "==========================================\n";
        cout << "              WalletWise\n";
        cout << "Your personal finance manager\n";
        cout << "==========================================\n";

        cout << "[1] Add Income\n";
        cout << "[2] Add Expense\n";
        cout << "[3] Transaction History\n";
        cout << "[4] Financial Report\n";
        cout << "[5] Exit\n";
        cout << "==========================================\n";
}

void showBalance(long long balance) {
    cout << "Current Balance: Rp " << balance << "\n";
}

void addIncome(long long &balance) {
    long long income;
    cout << "Enter income amount: ";
    cin >> income;
    if (income <= 0) {
        cout << "Nominal income must be greater than 0.\n";
        return;
    }
    balance += income;
    cout << "Income added successfully!\n";
    showBalance(balance);
}

void addExpense(long long &balance) {
    long long expense;
    cout << "Enter expense amount: ";
    cin >> expense;
    if (expense <= 0) {
        cout << "Nominal expense must be greater than 0.\n";
        return;
    } 
    if (expense > balance) {
        cout << "Insufficient balance.\n";
        return;
    }
    balance -= expense; 
    cout << "Expense added successfully!\n";
    showBalance(balance);
}

int getChoice() {
    int choice;
    cout << "Enter your choice: ";
    cin >> choice;
    return choice;
}

int main() {
    long long balance = 0;
    int choice;
    Transaction transaksi1;
    transaksi1.type = "Income";
    transaksi1.amount = 500000;
    transaksi1.description = "Uang Bulanan";
    cout << "Transaction 1: " << transaksi1.type << ", Amount: Rp " << transaksi1.amount << ", Description: " << transaksi1.description << "\n";
    TransactionType transactionType = TransactionType::Income;
    if (transactionType == TransactionType::Income) {
        cout << "Transaction Type: Income\n";
    } else if (transactionType == TransactionType::Expense) {
        cout << "Transaction Type: Expense\n";
    }
    do {
        displayMenu();
        showBalance(balance);
        choice = getChoice();
        switch (choice) {
            case 1:
                addIncome(balance);
                break;
            case 2:
                addExpense(balance);
                break;
            case 3:
                cout << "Transaction History\n";
                break;
            case 4:
                cout << "Financial Report\n";
                break;
            case 5:
                cout << "Thank you for using WalletWise!\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
                break;
        }
    } while (choice != 5);

    return 0;
}
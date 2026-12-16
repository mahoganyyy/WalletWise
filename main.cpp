#include <iostream>
using namespace std;

int main() {
    int choice;
    long long balance = 0;
    long long income = 0;
    long long expense = 0;

    do {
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

        cout << "Current Balance: Rp " << balance << "\n";

        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Enter income amount: ";
                cin >> income;
                if (income <= 0) {
                    cout << "Nominal income must be greater than 0.\n";
                    break;
                }
                balance += income;
                cout << "Income added successfully!\n";
                cout << "Current Balance: Rp " << balance << "\n";
                break;
            case 2:
                cout << "Enter expense amount: ";
                cin >> expense;

                if (expense <= 0) {
                    cout << "Nominal expense must be greater than 0.\n";
                    break;
                } else if (expense > balance) {
                    cout << "Insufficient balance.\n";
                    break;
                }
                balance -= expense;
                cout << "Expense added successfully!\n";
                cout << "Current Balance: Rp " << balance << "\n";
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
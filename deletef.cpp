
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double balance = 5000.00;
    double amount;
    int choice;

    cout << "============================\n";
    cout << "       BANK MANAGEMENT      \n";
    cout << "============================\n";

    cout << "\n1. Check Balance";
    cout << "\n2. Deposit Money";
    cout << "\n3. Withdraw Money";
    cout << "\n4. Exit";

    cout << "\n\nEnter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "\nCurrent Balance: Rs. "
                 << fixed << setprecision(2) << balance;
            break;

        case 2:
            cout << "\nEnter deposit amount: Rs. ";
            cin >> amount;

            if (amount > 0) {
                balance += amount;
                cout << "Deposit successful!";
                cout << "\nUpdated Balance: Rs. " << balance;
            } else {
                cout << "Invalid deposit amount!";
            }
            break;

        case 3:
            cout << "\nEnter withdrawal amount: Rs. ";
            cin >> amount;

            if (amount > 0 && amount <= balance) {
                balance -= amount;
                cout << "Withdrawal successful !";
                cout << "\nRemaining Balance: Rs. " << balance;
            } else {
                cout << "Invalid amount or insufficient balance!";
            }
            break;

        case 4:
            cout << "\nThank you for banking with us !";
            break;

        default:
            cout << "\nInvalid choice!";
    }

    cout << "\n\n============================\n";

    return 0;
}

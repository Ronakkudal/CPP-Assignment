#include <iostream>
#include "Accountclassnewopt.h"

using namespace std;

int main() {
    int capacity = 2; // Initial capacity
    Account* accounts = new Account[capacity]; // Allocate at the start
    int accountCount = 0;
    int choice;

    do {
        cout << "\nBanking System Menu:\n";
        cout << "1. Add New Account\n";
        cout << "2. Display All Accounts\n";
        cout << "3. Deposit/Withdraw\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                string name;
                double balance;
                cout << "Enter account holder's name: ";
                cin.ignore();
                getline(cin, name);
                cout << "Enter initial balance: ";
                cin >> balance;

                if (accountCount == capacity - 1) { // Increase when 1 less than capacity
                    capacity += 1; // Increase capacity by 1
                    Account* newAccounts = new Account[capacity];
                    for (int i = 0; i < accountCount; ++i) {
                        newAccounts[i] = accounts[i];
                    }
                    delete[] accounts;
                    accounts = newAccounts;
                }
                accounts[accountCount++] = Account(name, balance);
                cout << "Account created successfully.\n";
                break;
            }
            case 2: {
                if (accountCount == 0) {
                    cout << "No accounts to display.\n";
                } else {
                    for (int i = 0; i < accountCount; i++) {
                        accounts[i].Display();
                    }
                }
                break;
            }
            case 3: {
                if (accountCount == 0) {
                    cout << "No accounts available.\n";
                    break;
                }
                unsigned int accNum;
                double amount;
                char dwChoice;
                cout << "Enter account number: ";
                cin >> accNum;
                cout << "Enter 'd' for deposit or 'w' for withdrawal: ";
                cin >> dwChoice;
                cout << "Enter amount: ";
                cin >> amount;

                bool found = false;
                for (int i = 0; i < accountCount; ++i) {
                    if (accounts[i].getAccNum() == accNum) {
                        accounts[i].DepositorWidthdraw(accNum, amount, (dwChoice == 'd'));
                        found = true;
                        break;
                    }
                }
                if (!found) {
                    cout << "Account not found.\n";
                }
                break;
            }
            case 4: {
                cout << "Exiting...\n";
                break;
            }
            default: {
                cout << "Invalid choice. Please try again.\n";
                break;
            }
        }
    } while (choice != 4);

    delete[] accounts;
    return 0;
}

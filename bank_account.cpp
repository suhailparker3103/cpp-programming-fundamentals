/*
 * Menu-driven bank account manager: create account, deposit, withdraw, check balance.
 *
 * Eduvos, ITPPA1-44
 * Author: Suhail Parker
 */
#include <iostream>
#include <string>
using namespace std;
//Functions
void createAccount(string &name, int &accountNumber, double &balance);
void depositMoney(double &balance);
void withdrawMoney(double &balance);
void checkBalance(const double &balance);
void displayAccountDetails(const string &name, const int &accountNumber, const double &balance);
int main() {
    string name;
    int accountNumber;
    double balance = 0.0;
    bool accountCreated = false;
    int choice;

    do {
        //Display menu
        cout << "\n--- Bank Account Management System ---\n";
        cout << "1. Create Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Check Balance\n";
        cout << "5. Display Account Details\n";
        cout << "6. Exit\n";
        cout << "Enter your choice (1-6): ";
        cin >> choice;

        switch (choice) {
            case 1:
                if (accountCreated) {
                    cout << "Account already created\n";
                } else {
                    createAccount(name, accountNumber, balance);
                    accountCreated = true;
                }
                break;
            case 2:
                if (accountCreated) {
                    depositMoney(balance);
                } else {
                    cout << "Please create an account\n";
                }
                break;
            case 3:
                if (accountCreated) {
                    withdrawMoney(balance);
                } else {
                    cout << "Please create an account\n";
                }
                break;
            case 4:
                if (accountCreated) {
                    checkBalance(balance);
                } else {
                    cout << "Please create an account\n";
                }
                break;
            case 5:
                if (accountCreated) {
                    displayAccountDetails(name, accountNumber, balance);
                } else {
                    cout << "Please create an account\n";
                }
                break;
            case 6:
                cout << "Exiting the system. Goodbye!\n";
                break;
            default:
                cout << "Invalid choice. Please enter again.\n";
        }
    } while (choice != 6);

    return 0;
}

//Function to make an account
void createAccount(string &name, int &accountNumber, double &balance) {
    cout << "Enter your name: ";
    cin.ignore();
    getline(cin, name);
    cout << "Enter your account number: ";
    cin >> accountNumber;
    do {
        cout << "Enter your initial deposit (must be greater than 0): ";
        cin >> balance;
        if (balance <= 0) {
            cout << "Initial deposit must be more than 0.\n";
        }
    } while (balance <= 0);
    cout << "Account created successfully!\n";
}

//Function to deposit money
void depositMoney(double &balance) {
    double deposit;
    do {
        cout << "Enter amount to deposit (must be greater than 0): ";
        cin >> deposit;
        if (deposit <= 0) {
            cout << "Deposit amount must be greater than 0.\n";
        }
    } while (deposit <= 0);
    balance += deposit;
    cout << "Deposit successful! New balance: R" << balance << "\n";
}
//Function to withdraw
void withdrawMoney(double &balance) {
    double withdrawal;
    do {
        cout << "Enter amount to withdraw (must be greater than 0): ";
        cin >> withdrawal;
        if (withdrawal <= 0) {
            cout << "Withdrawal amount must be greater than 0.\n";
        } else if (withdrawal > balance) {
            cout << "Insufficient funds. Current balance: R" << balance << "\n";
        }
    } while (withdrawal <= 0 || withdrawal > balance);
    balance -= withdrawal;
    cout << "Withdrawal successful! New balance: R" << balance << "\n";
}
//Function to check balance
void checkBalance(const double &balance) {
    cout << "Current balance: R" << balance << "\n";
}
//Function to display account details
void displayAccountDetails(const string &name, const int &accountNumber, const double &balance) {
    cout << "--- Account Details ---\n";
    cout << "Account Holder: " << name << "\n";
    cout << "Account Number: " << accountNumber << "\n";
    cout << "Current Balance: R" << balance << "\n";
}

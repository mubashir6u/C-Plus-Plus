/*
 * Program : Bank account with deposit and withdrawal
 * Concept : member functions in struct
 *
 * Sample Input:
 *   1001 Ali 50000 10000 15000
 * Sample Output:
 *   Enter account no, holder name and opening balance: Enter deposit amount: Deposited 10000. New balance = 60000
 *   Enter withdrawal amount: Withdrew 15000. New balance = 45000
 */

#include <iostream>
#include <string>
using namespace std;

struct BankAccount {
    int accountNo;
    string holderName;
    double balance;

    void deposit(double amount) {
        balance += amount;
        cout << "Deposited " << amount << ". New balance = " << balance << endl;
    }
    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
            cout << "Withdrew " << amount << ". New balance = " << balance << endl;
        } else {
            cout << "Insufficient balance!" << endl;
        }
    }
};

int main() {
    BankAccount acc;
    double depositAmount, withdrawAmount;
    cout << "Enter account no, holder name and opening balance: ";
    cin >> acc.accountNo >> acc.holderName >> acc.balance;
    cout << "Enter deposit amount: ";
    cin >> depositAmount;
    acc.deposit(depositAmount);
    cout << "Enter withdrawal amount: ";
    cin >> withdrawAmount;
    acc.withdraw(withdrawAmount);
    return 0;
}

/*
 * Program : Simple banking menu (single operation) using switch
 * Concept : Menu-driven program with switch-case
 *
 * Sample Input:
 *   2
 *   5000
 * Sample Output:
 *   1. Check Balance
 *   2. Deposit Money
 *   3. Withdraw Money
 *   Enter your choice: Enter amount to deposit: Deposited successfully. New balance: Rs. 30000
 */

#include <iostream>
using namespace std;

int main() {
    double balance = 25000;
    int choice;
    cout << "1. Check Balance" << endl;
    cout << "2. Deposit Money" << endl;
    cout << "3. Withdraw Money" << endl;
    cout << "Enter your choice: ";
    cin >> choice;
    switch (choice) {
        case 1:
            cout << "Your balance is Rs. " << balance << endl;
            break;
        case 2: {
            double amount;
            cout << "Enter amount to deposit: ";
            cin >> amount;
            balance = balance + amount;
            cout << "Deposited successfully. New balance: Rs. " << balance << endl;
            break;
        }
        case 3: {
            double amount;
            cout << "Enter amount to withdraw: ";
            cin >> amount;
            if (amount <= balance) {
                balance = balance - amount;
                cout << "Please collect your cash. New balance: Rs. " << balance << endl;
            } else {
                cout << "Insufficient balance." << endl;
            }
            break;
        }
        default:
            cout << "Invalid choice." << endl;
    }
    return 0;
}

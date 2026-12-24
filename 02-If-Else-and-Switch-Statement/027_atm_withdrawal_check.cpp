/*
 * Program : Check ATM cash withdrawal against balance
 * Concept : Nested if-else with multiple checks
 *
 * Sample Input:
 *   50000 12000
 * Sample Output:
 *   Enter account balance: Enter amount to withdraw: Please collect your cash: Rs. 12000
 *   Remaining balance: Rs. 38000
 */

#include <iostream>
using namespace std;

int main() {
    double balance, amount;
    cout << "Enter account balance: ";
    cin >> balance;
    cout << "Enter amount to withdraw: ";
    cin >> amount;
    if (amount > balance) {
        cout << "Insufficient balance." << endl;
    } else if (int(amount) % 500 != 0) {
        cout << "Amount must be a multiple of 500." << endl;
    } else {
        balance = balance - amount;
        cout << "Please collect your cash: Rs. " << amount << endl;
        cout << "Remaining balance: Rs. " << balance << endl;
    }
    return 0;
}

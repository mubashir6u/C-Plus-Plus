/*
 * Program : Calculate income tax using salary slabs
 * Concept : Tax slabs with if-else if ladder
 *
 * Sample Input:
 *   1500000
 * Sample Output:
 *   Enter annual income: Annual income : Rs. 1.5e+06
 *   Income tax    : Rs. 75000
 */

#include <iostream>
using namespace std;

int main() {
    double income;
    cout << "Enter annual income: ";
    cin >> income;
    double tax;
    if (income <= 600000) {
        tax = 0;
    } else if (income <= 1200000) {
        tax = (income - 600000) * 0.05;
    } else if (income <= 2400000) {
        tax = 30000 + (income - 1200000) * 0.15;
    } else {
        tax = 210000 + (income - 2400000) * 0.25;
    }
    cout << "Annual income : Rs. " << income << endl;
    cout << "Income tax    : Rs. " << tax << endl;
    return 0;
}

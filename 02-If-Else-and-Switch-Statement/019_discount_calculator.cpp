/*
 * Program : Calculate discount based on purchase amount
 * Concept : Discount slabs with if-else if ladder
 *
 * Sample Input:
 *   7500
 * Sample Output:
 *   Enter purchase amount: Discount (15%) : Rs. 1125
 *   Amount to pay    : Rs. 6375
 */

#include <iostream>
using namespace std;

int main() {
    double amount;
    cout << "Enter purchase amount: ";
    cin >> amount;
    double discountRate;
    if (amount >= 10000) {
        discountRate = 20;
    } else if (amount >= 5000) {
        discountRate = 15;
    } else if (amount >= 2000) {
        discountRate = 10;
    } else if (amount >= 1000) {
        discountRate = 5;
    } else {
        discountRate = 0;
    }
    double discount = amount * discountRate / 100;
    cout << "Discount (" << discountRate << "%) : Rs. " << discount << endl;
    cout << "Amount to pay    : Rs. " << amount - discount << endl;
    return 0;
}

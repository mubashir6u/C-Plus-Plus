/*
 * Program : Calculate a bill after discount and tax
 * Concept : Sequential percentage calculations
 *
 * Sample Input:
 *   2000
 * Sample Output:
 *   Enter item price: Original price  = 2000
 *   After discount  = 1700
 *   Tax             = 289
 *   Final bill      = 1989
 */

#include <iostream>
using namespace std;

int main() {
    double price;
    cout << "Enter item price: ";
    cin >> price;
    double discount = price * 0.15;            // 15% discount
    double afterDiscount = price - discount;
    double tax = afterDiscount * 0.17;         // 17% tax
    double finalBill = afterDiscount + tax;
    cout << "Original price  = " << price << endl;
    cout << "After discount  = " << afterDiscount << endl;
    cout << "Tax             = " << tax << endl;
    cout << "Final bill      = " << finalBill << endl;
    return 0;
}

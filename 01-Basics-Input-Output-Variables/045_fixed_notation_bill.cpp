/*
 * Program : Print a bill with fixed two-decimal prices
 * Concept : fixed and setprecision for money
 *
 * Sample Input:
 *   499.5 3
 * Sample Output:
 *   Enter item price and quantity: Unit price : Rs. 499.50
 *   Quantity   : 3
 *   Subtotal   : Rs. 1498.50
 *   Tax (17%)  : Rs. 254.75
 *   Grand total: Rs. 1753.24
 */

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double price;
    int quantity;
    cout << "Enter item price and quantity: ";
    cin >> price >> quantity;
    double total = price * quantity;
    double tax = total * 0.17;
    cout << fixed << setprecision(2);
    cout << "Unit price : Rs. " << price << endl;
    cout << "Quantity   : " << quantity << endl;
    cout << "Subtotal   : Rs. " << total << endl;
    cout << "Tax (17%)  : Rs. " << tax << endl;
    cout << "Grand total: Rs. " << total + tax << endl;
    return 0;
}

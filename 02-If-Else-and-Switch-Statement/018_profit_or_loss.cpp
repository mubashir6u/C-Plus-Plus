/*
 * Program : Calculate profit or loss on an item
 * Concept : Comparison with percentage calculation
 *
 * Sample Input:
 *   800 1000
 * Sample Output:
 *   Enter cost price and selling price: Profit = Rs. 200
 *   Profit percentage = 25%
 */

#include <iostream>
using namespace std;

int main() {
    double costPrice, sellingPrice;
    cout << "Enter cost price and selling price: ";
    cin >> costPrice >> sellingPrice;
    if (sellingPrice > costPrice) {
        double profit = sellingPrice - costPrice;
        cout << "Profit = Rs. " << profit << endl;
        cout << "Profit percentage = " << (profit / costPrice) * 100 << "%" << endl;
    } else if (costPrice > sellingPrice) {
        double loss = costPrice - sellingPrice;
        cout << "Loss = Rs. " << loss << endl;
        cout << "Loss percentage = " << (loss / costPrice) * 100 << "%" << endl;
    } else {
        cout << "No profit, no loss." << endl;
    }
    return 0;
}

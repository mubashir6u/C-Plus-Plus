/*
 * Program : Calculate electricity bill using unit slabs
 * Concept : Slab-wise billing with if-else if ladder
 *
 * Sample Input:
 *   350
 * Sample Output:
 *   Enter units consumed: Units consumed : 350
 *   Total bill     : Rs. 5750
 */

#include <iostream>
using namespace std;

int main() {
    int units;
    cout << "Enter units consumed: ";
    cin >> units;
    double bill;
    if (units <= 100) {
        bill = units * 10;
    } else if (units <= 200) {
        bill = 100 * 10 + (units - 100) * 15;
    } else if (units <= 300) {
        bill = 100 * 10 + 100 * 15 + (units - 200) * 20;
    } else {
        bill = 100 * 10 + 100 * 15 + 100 * 20 + (units - 300) * 25;
    }
    cout << "Units consumed : " << units << endl;
    cout << "Total bill     : Rs. " << bill << endl;
    return 0;
}

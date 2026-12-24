/*
 * Program : Update a value with compound assignment operators
 * Concept : Compound assignment += -= *= /= %=
 *
 * Sample Input:
 *   100
 * Sample Output:
 *   Enter starting amount: After += 50 : 150
 *   After -= 30 : 120
 *   After *= 2  : 240
 *   After /= 4  : 60
 *   After %= 40 : 20
 */

#include <iostream>
using namespace std;

int main() {
    int amount;
    cout << "Enter starting amount: ";
    cin >> amount;
    amount += 50;
    cout << "After += 50 : " << amount << endl;
    amount -= 30;
    cout << "After -= 30 : " << amount << endl;
    amount *= 2;
    cout << "After *= 2  : " << amount << endl;
    amount /= 4;
    cout << "After /= 4  : " << amount << endl;
    amount %= 40;
    cout << "After %= 40 : " << amount << endl;
    return 0;
}

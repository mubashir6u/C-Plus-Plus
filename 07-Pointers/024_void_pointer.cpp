/*
 * Program : Store different types in a void pointer
 * Concept : void* with static_cast before dereferencing
 *
 * Sample Input:
 *   500 9.75
 * Sample Output:
 *   Enter an integer and a decimal number: Integer through void pointer: 500
 *   Decimal through void pointer: 9.75
 */

#include <iostream>
using namespace std;

int main() {
    int amount;
    double rate;
    cout << "Enter an integer and a decimal number: ";
    cin >> amount >> rate;

    void* generic = &amount;
    cout << "Integer through void pointer: "
         << *static_cast<int*>(generic) << endl;

    generic = &rate;
    cout << "Decimal through void pointer: "
         << *static_cast<double*>(generic) << endl;
    return 0;
}

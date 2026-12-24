/*
 * Program : Swap two numbers without a temporary variable
 * Concept : Arithmetic swapping trick
 *
 * Sample Input:
 *   15 9
 * Sample Output:
 *   Enter two numbers: Before swap: a = 15, b = 9
 *   After swap : a = 9, b = 15
 */

#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Before swap: a = " << a << ", b = " << b << endl;
    a = a + b;
    b = a - b;
    a = a - b;
    cout << "After swap : a = " << a << ", b = " << b << endl;
    return 0;
}

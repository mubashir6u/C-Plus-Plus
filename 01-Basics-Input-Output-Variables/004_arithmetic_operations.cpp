/*
 * Program : Perform all basic arithmetic operations
 * Concept : Arithmetic operators + - * / %
 *
 * Sample Input:
 *   20 6
 * Sample Output:
 *   Enter two integers: Addition       : 26
 *   Subtraction    : 14
 *   Multiplication : 120
 *   Division       : 3
 *   Remainder      : 2
 */

#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;
    cout << "Addition       : " << a + b << endl;
    cout << "Subtraction    : " << a - b << endl;
    cout << "Multiplication : " << a * b << endl;
    cout << "Division       : " << a / b << endl;
    cout << "Remainder      : " << a % b << endl;
    return 0;
}

/*
 * Program : See how operator precedence changes results
 * Concept : Operator precedence and parentheses
 *
 * Sample Output:
 *   2 + 3 * 4       = 14
 *   (2 + 3) * 4     = 20
 *   20 - 10 / 2     = 15
 *   (20 - 10) / 2   = 5
 *   10 % 3 + 1      = 2
 *   2 * 3 + 4 * 5   = 26
 *   Multiplication and division are done before addition and subtraction.
 */

#include <iostream>
using namespace std;

int main() {
    cout << "2 + 3 * 4       = " << 2 + 3 * 4 << endl;
    cout << "(2 + 3) * 4     = " << (2 + 3) * 4 << endl;
    cout << "20 - 10 / 2     = " << 20 - 10 / 2 << endl;
    cout << "(20 - 10) / 2   = " << (20 - 10) / 2 << endl;
    cout << "10 % 3 + 1      = " << 10 % 3 + 1 << endl;
    cout << "2 * 3 + 4 * 5   = " << 2 * 3 + 4 * 5 << endl;
    cout << "Multiplication and division are done before addition"
         << " and subtraction." << endl;
    return 0;
}

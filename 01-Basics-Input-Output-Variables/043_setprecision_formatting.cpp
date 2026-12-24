/*
 * Program : Control decimal places with setprecision
 * Concept : iomanip setprecision
 *
 * Sample Output:
 *   Default            : 3.14286
 *   setprecision(4)    : 3.143
 *   fixed, 2 decimals  : 3.14
 *   fixed, 6 decimals  : 3.142857
 */

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double pi = 22.0 / 7.0;
    cout << "Default            : " << pi << endl;
    cout << setprecision(4);
    cout << "setprecision(4)    : " << pi << endl;
    cout << fixed << setprecision(2);
    cout << "fixed, 2 decimals  : " << pi << endl;
    cout << fixed << setprecision(6);
    cout << "fixed, 6 decimals  : " << pi << endl;
    return 0;
}

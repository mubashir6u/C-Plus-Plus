/*
 * Program : Calculate gross salary with allowances
 * Concept : Percentage-based allowances
 *
 * Sample Input:
 *   80000
 * Sample Output:
 *   Enter basic salary: Basic salary  = 80000
 *   House rent    = 36000
 *   Medical       = 8000
 *   Gross salary  = 124000
 */

#include <iostream>
using namespace std;

int main() {
    double basic;
    cout << "Enter basic salary: ";
    cin >> basic;
    double houseRent = basic * 0.45;   // 45% of basic
    double medical   = basic * 0.10;   // 10% of basic
    double gross = basic + houseRent + medical;
    cout << "Basic salary  = " << basic << endl;
    cout << "House rent    = " << houseRent << endl;
    cout << "Medical       = " << medical << endl;
    cout << "Gross salary  = " << gross << endl;
    return 0;
}

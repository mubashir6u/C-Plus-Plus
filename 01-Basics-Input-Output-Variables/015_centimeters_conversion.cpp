/*
 * Program : Convert centimeters to meters and kilometers
 * Concept : Unit conversion with division
 *
 * Sample Input:
 *   250000
 * Sample Output:
 *   Enter length in centimeters: Meters     = 2500
 *   Kilometers = 2.5
 */

#include <iostream>
using namespace std;

int main() {
    double cm;
    cout << "Enter length in centimeters: ";
    cin >> cm;
    cout << "Meters     = " << cm / 100 << endl;
    cout << "Kilometers = " << cm / 100000 << endl;
    return 0;
}

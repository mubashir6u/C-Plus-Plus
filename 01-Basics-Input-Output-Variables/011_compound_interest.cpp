/*
 * Program : Calculate compound interest
 * Concept : pow() from <cmath>
 *
 * Sample Input:
 *   10000 10 2
 * Sample Output:
 *   Enter principal, rate (%) and time (years): Final amount      = 12100
 *   Compound interest = 2100
 */

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double principal, rate, time;
    cout << "Enter principal, rate (%) and time (years): ";
    cin >> principal >> rate >> time;
    double amount = principal * pow(1 + rate / 100, time);
    cout << "Final amount      = " << amount << endl;
    cout << "Compound interest = " << amount - principal << endl;
    return 0;
}

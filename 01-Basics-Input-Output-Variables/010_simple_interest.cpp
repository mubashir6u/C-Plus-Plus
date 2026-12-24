/*
 * Program : Calculate simple interest
 * Concept : Percentage formula
 *
 * Sample Input:
 *   50000 8 3
 * Sample Output:
 *   Enter principal, rate (%) and time (years): Simple interest = 12000
 *   Total amount    = 62000
 */

#include <iostream>
using namespace std;

int main() {
    double principal, rate, time;
    cout << "Enter principal, rate (%) and time (years): ";
    cin >> principal >> rate >> time;
    double interest = (principal * rate * time) / 100;
    cout << "Simple interest = " << interest << endl;
    cout << "Total amount    = " << principal + interest << endl;
    return 0;
}

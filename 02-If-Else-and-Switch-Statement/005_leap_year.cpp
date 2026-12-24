/*
 * Program : Check whether a year is a leap year
 * Concept : Compound condition with && and ||
 *
 * Sample Input:
 *   2024
 * Sample Output:
 *   Enter a year: 2024 is a leap year.
 */

#include <iostream>
using namespace std;

int main() {
    int year;
    cout << "Enter a year: ";
    cin >> year;
    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) {
        cout << year << " is a leap year." << endl;
    } else {
        cout << year << " is not a leap year." << endl;
    }
    return 0;
}

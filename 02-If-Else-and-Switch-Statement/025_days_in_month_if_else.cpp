/*
 * Program : Print number of days in a month using if-else
 * Concept : Logical OR grouping in if-else
 *
 * Sample Input:
 *   2
 * Sample Output:
 *   Enter month number (1-12): This month has 28 or 29 days (leap year).
 */

#include <iostream>
using namespace std;

int main() {
    int month;
    cout << "Enter month number (1-12): ";
    cin >> month;
    if (month == 1 || month == 3 || month == 5 || month == 7 ||
        month == 8 || month == 10 || month == 12) {
        cout << "This month has 31 days." << endl;
    } else if (month == 4 || month == 6 || month == 9 || month == 11) {
        cout << "This month has 30 days." << endl;
    } else if (month == 2) {
        cout << "This month has 28 or 29 days (leap year)." << endl;
    } else {
        cout << "Invalid month number." << endl;
    }
    return 0;
}

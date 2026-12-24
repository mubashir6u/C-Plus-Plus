/*
 * Program : Print number of days in a month using switch
 * Concept : Fall-through grouping of cases
 *
 * Sample Input:
 *   4
 * Sample Output:
 *   Enter month number (1-12): This month has 30 days.
 */

#include <iostream>
using namespace std;

int main() {
    int month;
    cout << "Enter month number (1-12): ";
    cin >> month;
    switch (month) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            cout << "This month has 31 days." << endl;
            break;
        case 4: case 6: case 9: case 11:
            cout << "This month has 30 days." << endl;
            break;
        case 2:
            cout << "This month has 28 or 29 days (leap year)." << endl;
            break;
        default:
            cout << "Invalid month number." << endl;
    }
    return 0;
}

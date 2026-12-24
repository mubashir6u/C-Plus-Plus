/*
 * Program : Store and display a date
 * Concept : struct for day, month and year
 *
 * Sample Input:
 *   24 12 2026
 * Sample Output:
 *   Enter day, month and year: Date: 24/12/2026
 *   This is a valid date format.
 */

#include <iostream>
using namespace std;

struct Date {
    int day;
    int month;
    int year;
};

int main() {
    Date d;
    cout << "Enter day, month and year: ";
    cin >> d.day >> d.month >> d.year;
    cout << "Date: " << d.day << "/" << d.month << "/" << d.year << endl;
    if (d.day >= 1 && d.day <= 31 && d.month >= 1 && d.month <= 12) {
        cout << "This is a valid date format." << endl;
    } else {
        cout << "This date is not valid." << endl;
    }
    return 0;
}

/*
 * Program : Print day name using enum
 * Concept : enum with switch statement
 *
 * Sample Input:
 *   3
 * Sample Output:
 *   Enter day number (1 = Monday ... 7 = Sunday): Day: Wednesday
 */

#include <iostream>
using namespace std;

enum Day { MONDAY = 1, TUESDAY, WEDNESDAY, THURSDAY, FRIDAY, SATURDAY, SUNDAY };

int main() {
    int choice;
    cout << "Enter day number (1 = Monday ... 7 = Sunday): ";
    cin >> choice;
    Day day = static_cast<Day>(choice);

    cout << "Day: ";
    switch (day) {
        case MONDAY:    cout << "Monday" << endl; break;
        case TUESDAY:   cout << "Tuesday" << endl; break;
        case WEDNESDAY: cout << "Wednesday" << endl; break;
        case THURSDAY:  cout << "Thursday" << endl; break;
        case FRIDAY:    cout << "Friday" << endl; break;
        case SATURDAY:  cout << "Saturday" << endl; break;
        case SUNDAY:    cout << "Sunday" << endl; break;
        default:        cout << "Invalid day number" << endl;
    }
    return 0;
}

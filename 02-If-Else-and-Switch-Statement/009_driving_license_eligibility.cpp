/*
 * Program : Check eligibility for a driving license
 * Concept : Nested if-else
 *
 * Sample Input:
 *   20 y
 * Sample Output:
 *   Enter your age: Have you passed the driving test? (y/n): You are eligible for a driving license.
 */

#include <iostream>
using namespace std;

int main() {
    int age;
    char testPassed;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Have you passed the driving test? (y/n): ";
    cin >> testPassed;
    if (age >= 18) {
        if (testPassed == 'y' || testPassed == 'Y') {
            cout << "You are eligible for a driving license." << endl;
        } else {
            cout << "Please pass the driving test first." << endl;
        }
    } else {
        cout << "You must be at least 18 years old." << endl;
    }
    return 0;
}

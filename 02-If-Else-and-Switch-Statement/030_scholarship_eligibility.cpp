/*
 * Program : Check merit scholarship eligibility
 * Concept : Combined percentage and attendance conditions
 *
 * Sample Input:
 *   88 92
 * Sample Output:
 *   Enter percentage and attendance (%): Eligible for 100% merit scholarship.
 */

#include <iostream>
using namespace std;

int main() {
    double percentage, attendance;
    cout << "Enter percentage and attendance (%): ";
    cin >> percentage >> attendance;
    if (percentage >= 85 && attendance >= 90) {
        cout << "Eligible for 100% merit scholarship." << endl;
    } else if (percentage >= 75 && attendance >= 85) {
        cout << "Eligible for 50% merit scholarship." << endl;
    } else if (percentage >= 65 && attendance >= 80) {
        cout << "Eligible for 25% merit scholarship." << endl;
    } else {
        cout << "Not eligible for a merit scholarship." << endl;
    }
    return 0;
}

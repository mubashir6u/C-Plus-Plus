/*
 * Program : Check pass/fail and division from percentage
 * Concept : Nested conditions with if-else if ladder
 *
 * Sample Input:
 *   72
 * Sample Output:
 *   Enter percentage: Result: Pass
 *   Division: First
 */

#include <iostream>
using namespace std;

int main() {
    double percentage;
    cout << "Enter percentage: ";
    cin >> percentage;
    if (percentage >= 40) {
        cout << "Result: Pass" << endl;
        if (percentage >= 60) {
            cout << "Division: First" << endl;
        } else if (percentage >= 50) {
            cout << "Division: Second" << endl;
        } else {
            cout << "Division: Third" << endl;
        }
    } else {
        cout << "Result: Fail" << endl;
    }
    return 0;
}

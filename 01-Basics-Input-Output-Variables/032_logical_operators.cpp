/*
 * Program : Combine conditions with logical operators
 * Concept : Logical operators && || !
 *
 * Sample Input:
 *   75
 * Sample Output:
 *   Enter marks (0-100): Passed (marks >= 40)          : 1
 *   Distinction (marks >= 80)     : 0
 *   Passed AND distinction        : 0
 *   Passed OR distinction         : 1
 *   NOT passed                    : 0
 *   Marks between 40 and 100      : 1
 */

#include <iostream>
using namespace std;

int main() {
    int marks;
    cout << "Enter marks (0-100): ";
    cin >> marks;
    bool passed = (marks >= 40);
    bool distinction = (marks >= 80);
    cout << "Passed (marks >= 40)          : " << passed << endl;
    cout << "Distinction (marks >= 80)     : " << distinction << endl;
    cout << "Passed AND distinction        : " << (passed && distinction) << endl;
    cout << "Passed OR distinction         : " << (passed || distinction) << endl;
    cout << "NOT passed                    : " << (!passed) << endl;
    cout << "Marks between 40 and 100      : "
         << (marks >= 40 && marks <= 100) << endl;
    return 0;
}

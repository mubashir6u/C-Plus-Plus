/*
 * Program : Print true and false instead of 1 and 0
 * Concept : boolalpha manipulator
 *
 * Sample Input:
 *   60
 * Sample Output:
 *   Enter marks: Without boolalpha, passed = 1
 *   With boolalpha, passed    = true
 *   Distinction (marks >= 80) = false
 */

#include <iostream>
using namespace std;

int main() {
    int marks;
    cout << "Enter marks: ";
    cin >> marks;
    bool passed = (marks >= 40);
    cout << "Without boolalpha, passed = " << passed << endl;
    cout << boolalpha;
    cout << "With boolalpha, passed    = " << passed << endl;
    cout << "Distinction (marks >= 80) = " << (marks >= 80) << endl;
    return 0;
}

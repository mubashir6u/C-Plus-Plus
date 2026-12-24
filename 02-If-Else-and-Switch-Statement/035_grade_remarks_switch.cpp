/*
 * Program : Print remarks for a grade using switch
 * Concept : switch on character grade
 *
 * Sample Input:
 *   B
 * Sample Output:
 *   Enter grade (A, B, C, D, F): Very good! Keep it up.
 */

#include <iostream>
using namespace std;

int main() {
    char grade;
    cout << "Enter grade (A, B, C, D, F): ";
    cin >> grade;
    switch (grade) {
        case 'A': cout << "Excellent! Outstanding performance." << endl; break;
        case 'B': cout << "Very good! Keep it up." << endl; break;
        case 'C': cout << "Good, but improvement is needed." << endl; break;
        case 'D': cout << "Poor. Work harder." << endl; break;
        case 'F': cout << "Fail. Please repeat the course." << endl; break;
        default:  cout << "Invalid grade." << endl;
    }
    return 0;
}

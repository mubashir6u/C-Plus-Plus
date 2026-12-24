/*
 * Program : Calculate grade from percentage
 * Concept : if-else if ladder with ranges
 *
 * Sample Input:
 *   86
 * Sample Output:
 *   Enter percentage: Percentage: 86%
 *   Grade     : B
 */

#include <iostream>
using namespace std;

int main() {
    double percentage;
    cout << "Enter percentage: ";
    cin >> percentage;
    char grade;
    if (percentage >= 90) {
        grade = 'A';
    } else if (percentage >= 80) {
        grade = 'B';
    } else if (percentage >= 70) {
        grade = 'C';
    } else if (percentage >= 60) {
        grade = 'D';
    } else if (percentage >= 50) {
        grade = 'E';
    } else {
        grade = 'F';
    }
    cout << "Percentage: " << percentage << "%" << endl;
    cout << "Grade     : " << grade << endl;
    return 0;
}

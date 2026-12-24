/*
 * Program : Find grade using a function
 * Concept : Function returning char
 *
 * Sample Input:
 *   86
 * Sample Output:
 *   Enter percentage: Grade = B
 */

#include <iostream>
using namespace std;

char findGrade(double percentage) {
    if (percentage >= 90) {
        return 'A';
    } else if (percentage >= 80) {
        return 'B';
    } else if (percentage >= 70) {
        return 'C';
    } else if (percentage >= 60) {
        return 'D';
    } else if (percentage >= 50) {
        return 'E';
    }
    return 'F';
}

int main() {
    double percentage;
    cout << "Enter percentage: ";
    cin >> percentage;
    cout << "Grade = " << findGrade(percentage) << endl;
    return 0;
}

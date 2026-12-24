/*
 * Program : Average and percentage of five subjects
 * Concept : Multiple inputs and percentage
 *
 * Sample Input:
 *   85 90 78 92 88
 * Sample Output:
 *   Enter marks of five subjects (out of 100 each): Total      = 433 / 500
 *   Average    = 86.6
 *   Percentage = 86.6%
 */

#include <iostream>
using namespace std;

int main() {
    double s1, s2, s3, s4, s5;
    cout << "Enter marks of five subjects (out of 100 each): ";
    cin >> s1 >> s2 >> s3 >> s4 >> s5;
    double total = s1 + s2 + s3 + s4 + s5;
    double average = total / 5;
    double percentage = (total / 500) * 100;
    cout << "Total      = " << total << " / 500" << endl;
    cout << "Average    = " << average << endl;
    cout << "Percentage = " << percentage << "%" << endl;
    return 0;
}

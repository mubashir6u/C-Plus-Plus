/*
 * Program : Analyze student marks: total, average, highest, lowest
 * Concept : Practical array application with marks
 *
 * Sample Input:
 *   5
 *   85 92 78 95 88
 * Sample Output:
 *   Enter number of subjects: Enter marks of 5 subjects: Total marks   = 438 / 500
 *   Average marks = 87.6
 *   Highest marks = 95 (subject 4)
 *   Lowest marks  = 78 (subject 3)
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of subjects: ";
    cin >> n;
    int marks[100];
    cout << "Enter marks of " << n << " subjects: ";
    for (int i = 0; i < n; i++) {
        cin >> marks[i];
    }
    int total = 0;
    int highest = marks[0], lowest = marks[0];
    int highestSubject = 1, lowestSubject = 1;
    for (int i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > highest) {
            highest = marks[i];
            highestSubject = i + 1;
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
            lowestSubject = i + 1;
        }
    }
    cout << "Total marks   = " << total << " / " << n * 100 << endl;
    cout << "Average marks = " << double(total) / n << endl;
    cout << "Highest marks = " << highest << " (subject " << highestSubject << ")" << endl;
    cout << "Lowest marks  = " << lowest << " (subject " << lowestSubject << ")" << endl;
    return 0;
}

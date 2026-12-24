/*
 * Program : Find average of marks using a function
 * Concept : Function returning double
 *
 * Sample Input:
 *   85 90 78 92 88
 * Sample Output:
 *   Enter marks of five subjects: Total marks = 433
 *   Average     = 86.6
 */

#include <iostream>
using namespace std;

double average(int total, int count) {
    return double(total) / count;
}

int main() {
    int marks[5];
    int total = 0;
    cout << "Enter marks of five subjects: ";
    for (int i = 0; i < 5; i++) {
        cin >> marks[i];
        total += marks[i];
    }
    cout << "Total marks = " << total << endl;
    cout << "Average     = " << average(total, 5) << endl;
    return 0;
}

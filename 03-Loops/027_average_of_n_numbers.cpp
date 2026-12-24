/*
 * Program : Find average of n numbers entered by user
 * Concept : Reading inputs inside loop
 *
 * Sample Input:
 *   5
 *   10 20 30 40 50
 * Sample Output:
 *   How many numbers? Enter number 1: Enter number 2: Enter number 3: Enter number 4: Enter number 5: Average = 30
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "How many numbers? ";
    cin >> n;
    double sum = 0;
    for (int i = 1; i <= n; i++) {
        double value;
        cout << "Enter number " << i << ": ";
        cin >> value;
        sum += value;
    }
    cout << "Average = " << sum / n << endl;
    return 0;
}

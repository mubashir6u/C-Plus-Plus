/*
 * Program : Count positive, negative and zero numbers
 * Concept : Counters inside loop
 *
 * Sample Input:
 *   8
 *   5 -3 0 12 -7 0 9 -1
 * Sample Output:
 *   How many numbers? Enter number 1: Enter number 2: Enter number 3: Enter number 4: Enter number 5: Enter number 6: Enter number 7: Enter number 8: Positive: 3
 *   Negative: 3
 *   Zero    : 2
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "How many numbers? ";
    cin >> n;
    int positive = 0, negative = 0, zero = 0;
    for (int i = 1; i <= n; i++) {
        int value;
        cout << "Enter number " << i << ": ";
        cin >> value;
        if (value > 0) {
            positive++;
        } else if (value < 0) {
            negative++;
        } else {
            zero++;
        }
    }
    cout << "Positive: " << positive << endl;
    cout << "Negative: " << negative << endl;
    cout << "Zero    : " << zero << endl;
    return 0;
}

/*
 * Program : Count positive, negative and zero elements
 * Concept : Multiple counters with if-else chain
 *
 * Sample Input:
 *   8
 *   5 -3 0 12 -7 0 9 -1
 * Sample Output:
 *   Enter number of elements: Enter 8 elements: Positive = 3
 *   Negative = 3
 *   Zero     = 2
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int a[100];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    int positive = 0, negative = 0, zero = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > 0) {
            positive++;
        } else if (a[i] < 0) {
            negative++;
        } else {
            zero++;
        }
    }
    cout << "Positive = " << positive << endl;
    cout << "Negative = " << negative << endl;
    cout << "Zero     = " << zero << endl;
    return 0;
}

/*
 * Program : Find sum of all array elements
 * Concept : Accumulator variable with loop
 *
 * Sample Input:
 *   5
 *   5 10 15 20 25
 * Sample Output:
 *   Enter number of elements: Enter 5 elements: Sum of elements = 75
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
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    cout << "Sum of elements = " << sum << endl;
    return 0;
}

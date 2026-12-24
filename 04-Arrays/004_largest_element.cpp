/*
 * Program : Find largest element in an array
 * Concept : Comparison inside loop
 *
 * Sample Input:
 *   6
 *   12 45 7 89 34 56
 * Sample Output:
 *   Enter number of elements: Enter 6 elements: Largest element = 89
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
    int largest = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > largest) {
            largest = a[i];
        }
    }
    cout << "Largest element = " << largest << endl;
    return 0;
}

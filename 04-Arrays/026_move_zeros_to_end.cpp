/*
 * Program : Move all zeros to the end of an array
 * Concept : Two-index technique keeping order
 *
 * Sample Input:
 *   8
 *   0 5 0 3 8 0 2 7
 * Sample Output:
 *   Enter number of elements: Enter 8 elements: Array after moving zeros: 5 3 8 2 7 0 0 0 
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
    int k = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] != 0) {
            a[k++] = a[i];
        }
    }
    while (k < n) {
        a[k++] = 0;
    }
    cout << "Array after moving zeros: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}

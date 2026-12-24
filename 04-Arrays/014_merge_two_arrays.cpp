/*
 * Program : Merge two arrays into a third array
 * Concept : Combining arrays with an index counter
 *
 * Sample Input:
 *   3
 *   1 2 3
 *   4
 *   4 5 6 7
 * Sample Output:
 *   Enter size of first array: Enter 3 elements: Enter size of second array: Enter 4 elements: Merged array: 1 2 3 4 5 6 7 
 */

#include <iostream>
using namespace std;

int main() {
    int n, m;
    int a[100], b[100], c[200];
    cout << "Enter size of first array: ";
    cin >> n;
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cout << "Enter size of second array: ";
    cin >> m;
    cout << "Enter " << m << " elements: ";
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }
    int k = 0;
    for (int i = 0; i < n; i++) {
        c[k++] = a[i];
    }
    for (int i = 0; i < m; i++) {
        c[k++] = b[i];
    }
    cout << "Merged array: ";
    for (int i = 0; i < k; i++) {
        cout << c[i] << " ";
    }
    cout << endl;
    return 0;
}

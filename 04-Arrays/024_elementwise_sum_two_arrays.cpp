/*
 * Program : Add two arrays element by element
 * Concept : Parallel arrays with same index
 *
 * Sample Input:
 *   5
 *   1 2 3 4 5
 *   10 20 30 40 50
 * Sample Output:
 *   Enter number of elements: Enter first array: Enter second array: Element-wise sum: 11 22 33 44 55 
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int a[100], b[100], sum[100];
    cout << "Enter first array: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cout << "Enter second array: ";
    for (int i = 0; i < n; i++) {
        cin >> b[i];
    }
    for (int i = 0; i < n; i++) {
        sum[i] = a[i] + b[i];
    }
    cout << "Element-wise sum: ";
    for (int i = 0; i < n; i++) {
        cout << sum[i] << " ";
    }
    cout << endl;
    return 0;
}

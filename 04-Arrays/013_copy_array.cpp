/*
 * Program : Copy one array into another array
 * Concept : Element-by-element copying
 *
 * Sample Input:
 *   5
 *   11 22 33 44 55
 * Sample Output:
 *   Enter number of elements: Enter 5 elements: Original array: 11 22 33 44 55 
 *   Copied array  : 11 22 33 44 55 
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int a[100], b[100];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++) {
        b[i] = a[i];
    }
    cout << "Original array: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl << "Copied array  : ";
    for (int i = 0; i < n; i++) {
        cout << b[i] << " ";
    }
    cout << endl;
    return 0;
}

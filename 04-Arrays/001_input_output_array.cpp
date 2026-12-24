/*
 * Program : Read and display array elements
 * Concept : 1D array declaration, input and output with loop
 *
 * Sample Input:
 *   5
 *   10 20 30 40 50
 * Sample Output:
 *   Enter number of elements: Enter 5 elements: Array elements: 10 20 30 40 50 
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
    cout << "Array elements: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}

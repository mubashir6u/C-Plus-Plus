/*
 * Program : Find smallest element in an array
 * Concept : Comparison inside loop
 *
 * Sample Input:
 *   6
 *   12 45 7 89 34 56
 * Sample Output:
 *   Enter number of elements: Enter 6 elements: Smallest element = 7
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
    int smallest = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < smallest) {
            smallest = a[i];
        }
    }
    cout << "Smallest element = " << smallest << endl;
    return 0;
}

/*
 * Program : Find largest element of an array using a pointer
 * Concept : Comparing values through a pointer
 *
 * Sample Input:
 *   6 12 45 7 89 23 56
 * Sample Output:
 *   Enter number of elements: Enter 6 elements: Largest element = 89
 *   Its position    = 4
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[50];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int* largest = arr;   // assume first element is largest
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > *largest) {
            largest = arr + i;
        }
    }

    cout << "Largest element = " << *largest << endl;
    cout << "Its position    = " << (largest - arr) + 1 << endl;
    return 0;
}

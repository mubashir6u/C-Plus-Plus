/*
 * Program : Sort array in ascending order (bubble sort)
 * Concept : Bubble sort with adjacent swapping
 *
 * Sample Input:
 *   6
 *   64 34 25 12 22 11
 * Sample Output:
 *   Enter number of elements: Enter 6 elements: Sorted array (ascending): 11 12 22 25 34 64 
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
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
    cout << "Sorted array (ascending): ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}

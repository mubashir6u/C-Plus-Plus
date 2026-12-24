/*
 * Program : Largest and smallest in a dynamic array
 * Concept : Scanning heap-allocated array with pointers
 *
 * Sample Input:
 *   6 34 12 78 5 90 41
 * Sample Output:
 *   Enter number of elements: Enter 6 elements: Largest  = 90
 *   Smallest = 5
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int* arr = new int[n];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int* largest = arr;
    int* smallest = arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > *largest) {
            largest = arr + i;
        }
        if (*(arr + i) < *smallest) {
            smallest = arr + i;
        }
    }

    cout << "Largest  = " << *largest << endl;
    cout << "Smallest = " << *smallest << endl;

    delete[] arr;
    arr = nullptr;
    return 0;
}

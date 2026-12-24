/*
 * Program : Search an element in a dynamic array
 * Concept : Linear search returning position through pointer difference
 *
 * Sample Input:
 *   5 10 20 30 40 50 30
 * Sample Output:
 *   Enter number of elements: Enter 5 elements: Enter element to search: 30 found at position 3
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

    int key;
    cout << "Enter element to search: ";
    cin >> key;

    int* found = nullptr;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == key) {
            found = arr + i;
            break;
        }
    }

    if (found != nullptr) {
        cout << key << " found at position " << (found - arr) + 1 << endl;
    } else {
        cout << key << " not found in the array." << endl;
    }

    delete[] arr;
    arr = nullptr;
    return 0;
}

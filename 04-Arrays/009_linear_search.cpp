/*
 * Program : Search an element using linear search
 * Concept : Sequential searching with flag variable
 *
 * Sample Input:
 *   6
 *   12 45 7 89 34 56
 *   89
 * Sample Output:
 *   Enter number of elements: Enter 6 elements: Enter element to search: 89 found at position 4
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
    int key;
    cout << "Enter element to search: ";
    cin >> key;
    int position = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] == key) {
            position = i;
            break;
        }
    }
    if (position != -1) {
        cout << key << " found at position " << position + 1 << endl;
    } else {
        cout << key << " not found in the array." << endl;
    }
    return 0;
}

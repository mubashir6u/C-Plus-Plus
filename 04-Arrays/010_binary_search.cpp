/*
 * Program : Search an element using binary search
 * Concept : Binary search on a sorted array
 *
 * Sample Input:
 *   7
 *   10 20 30 40 50 60 70
 *   40
 * Sample Output:
 *   Enter number of elements (sorted array): Enter 7 sorted elements: Enter element to search: 40 found at position 4
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements (sorted array): ";
    cin >> n;
    int a[100];
    cout << "Enter " << n << " sorted elements: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    int key;
    cout << "Enter element to search: ";
    cin >> key;
    int low = 0, high = n - 1, position = -1;
    while (low <= high) {
        int mid = (low + high) / 2;
        if (a[mid] == key) {
            position = mid;
            break;
        } else if (key > a[mid]) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    if (position != -1) {
        cout << key << " found at position " << position + 1 << endl;
    } else {
        cout << key << " not found in the array." << endl;
    }
    return 0;
}

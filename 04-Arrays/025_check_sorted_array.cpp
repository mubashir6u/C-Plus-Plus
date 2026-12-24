/*
 * Program : Check whether an array is sorted in ascending order
 * Concept : Adjacent element comparison with flag
 *
 * Sample Input:
 *   6
 *   10 20 30 40 50 60
 * Sample Output:
 *   Enter number of elements: Enter 6 elements: The array is sorted in ascending order.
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
    bool sorted = true;
    for (int i = 0; i < n - 1; i++) {
        if (a[i] > a[i + 1]) {
            sorted = false;
            break;
        }
    }
    if (sorted) {
        cout << "The array is sorted in ascending order." << endl;
    } else {
        cout << "The array is not sorted in ascending order." << endl;
    }
    return 0;
}

/*
 * Program : Find frequency of a given element
 * Concept : Counting occurrences in loop
 *
 * Sample Input:
 *   8
 *   5 2 5 8 5 2 9 5
 *   5
 * Sample Output:
 *   Enter number of elements: Enter 8 elements: Enter element to count: 5 occurs 4 time(s).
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
    cout << "Enter element to count: ";
    cin >> key;
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == key) {
            count++;
        }
    }
    cout << key << " occurs " << count << " time(s)." << endl;
    return 0;
}

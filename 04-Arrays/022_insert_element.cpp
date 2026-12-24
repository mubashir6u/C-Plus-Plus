/*
 * Program : Insert an element at a given position
 * Concept : Shifting elements to the right
 *
 * Sample Input:
 *   5
 *   10 20 30 40 50
 *   25
 *   3
 * Sample Output:
 *   Enter number of elements: Enter 5 elements: Enter value to insert: Enter position (1 to 6): Array after insertion: 10 20 25 30 40 50 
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
    int value, position;
    cout << "Enter value to insert: ";
    cin >> value;
    cout << "Enter position (1 to " << n + 1 << "): ";
    cin >> position;
    for (int i = n; i >= position; i--) {
        a[i] = a[i - 1];
    }
    a[position - 1] = value;
    n++;
    cout << "Array after insertion: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}

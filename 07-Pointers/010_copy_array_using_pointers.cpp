/*
 * Program : Copy one array into another using pointers
 * Concept : Reading with one pointer, writing with another
 *
 * Sample Input:
 *   4 7 14 21 28
 * Sample Output:
 *   Enter number of elements: Enter 4 elements: Copied array: 7 14 21 28 
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int source[50], destination[50];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> source[i];
    }

    int* src = source;
    int* dest = destination;
    for (int i = 0; i < n; i++) {
        *dest = *src;
        src++;
        dest++;
    }

    cout << "Copied array: ";
    for (int i = 0; i < n; i++) {
        cout << destination[i] << " ";
    }
    cout << endl;
    return 0;
}

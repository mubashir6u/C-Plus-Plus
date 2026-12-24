/*
 * Program : Delete an element from a given position
 * Concept : Shifting elements to the left
 *
 * Sample Input:
 *   6
 *   10 20 30 40 50 60
 *   3
 * Sample Output:
 *   Enter number of elements: Enter 6 elements: Enter position to delete (1 to 6): Array after deletion: 10 20 40 50 60 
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
    int position;
    cout << "Enter position to delete (1 to " << n << "): ";
    cin >> position;
    for (int i = position - 1; i < n - 1; i++) {
        a[i] = a[i + 1];
    }
    n--;
    cout << "Array after deletion: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}

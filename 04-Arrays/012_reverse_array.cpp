/*
 * Program : Reverse the elements of an array
 * Concept : Swapping from both ends
 *
 * Sample Input:
 *   6
 *   1 2 3 4 5 6
 * Sample Output:
 *   Enter number of elements: Enter 6 elements: Reversed array: 6 5 4 3 2 1 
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
    for (int i = 0, j = n - 1; i < j; i++, j--) {
        int temp = a[i];
        a[i] = a[j];
        a[j] = temp;
    }
    cout << "Reversed array: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}

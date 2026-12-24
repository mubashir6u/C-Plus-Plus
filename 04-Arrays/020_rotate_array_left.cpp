/*
 * Program : Rotate array to the left by k positions
 * Concept : Rotation using a temporary array
 *
 * Sample Input:
 *   6
 *   1 2 3 4 5 6
 *   2
 * Sample Output:
 *   Enter number of elements: Enter 6 elements: Enter positions to rotate left: Rotated array: 3 4 5 6 1 2 
 */

#include <iostream>
using namespace std;

int main() {
    int n, k;
    cout << "Enter number of elements: ";
    cin >> n;
    int a[100], rotated[100];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cout << "Enter positions to rotate left: ";
    cin >> k;
    k = k % n;
    for (int i = 0; i < n; i++) {
        rotated[i] = a[(i + k) % n];
    }
    cout << "Rotated array: ";
    for (int i = 0; i < n; i++) {
        cout << rotated[i] << " ";
    }
    cout << endl;
    return 0;
}

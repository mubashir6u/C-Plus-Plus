/*
 * Program : Count even and odd elements in an array
 * Concept : Modulus check with counters
 *
 * Sample Input:
 *   8
 *   1 2 3 4 5 6 7 8
 * Sample Output:
 *   Enter number of elements: Enter 8 elements: Even elements = 4
 *   Odd elements  = 4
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
    int evenCount = 0, oddCount = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            evenCount++;
        } else {
            oddCount++;
        }
    }
    cout << "Even elements = " << evenCount << endl;
    cout << "Odd elements  = " << oddCount << endl;
    return 0;
}

/*
 * Program : Print array elements using pointer notation
 * Concept : *(arr + i) is the same as arr[i]
 *
 * Sample Input:
 *   5 11 22 33 44 55
 * Sample Output:
 *   Enter number of elements: Enter 5 elements: Elements using pointer notation: 11 22 33 44 55 
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[50];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Elements using pointer notation: ";
    for (int i = 0; i < n; i++) {
        cout << *(arr + i) << " ";
    }
    cout << endl;
    return 0;
}

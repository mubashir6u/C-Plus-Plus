/*
 * Program : Find second largest element in an array
 * Concept : Tracking largest and second largest together
 *
 * Sample Input:
 *   6
 *   12 45 7 89 34 56
 * Sample Output:
 *   Enter number of elements: Enter 6 elements: Largest element        = 89
 *   Second largest element = 56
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
    int largest = a[0];
    int secondLargest = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > largest) {
            secondLargest = largest;
            largest = a[i];
        } else if (a[i] > secondLargest && a[i] != largest) {
            secondLargest = a[i];
        }
    }
    cout << "Largest element        = " << largest << endl;
    cout << "Second largest element = " << secondLargest << endl;
    return 0;
}

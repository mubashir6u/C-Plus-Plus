/*
 * Program : Find sum and average of an array using a pointer
 * Concept : Traversing an array with a moving pointer
 *
 * Sample Input:
 *   5 10 20 30 40 50
 * Sample Output:
 *   Enter number of elements: Enter 5 elements: Sum     = 150
 *   Average = 30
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

    int sum = 0;
    int* ptr = arr;
    for (int i = 0; i < n; i++) {
        sum += *ptr;
        ptr++;
    }

    cout << "Sum     = " << sum << endl;
    cout << "Average = " << double(sum) / n << endl;
    return 0;
}

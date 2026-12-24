/*
 * Program : Sum and average of a dynamic array
 * Concept : new[] and delete[] with run-time size
 *
 * Sample Input:
 *   5 15 25 35 45 55
 * Sample Output:
 *   Enter number of elements: Enter 5 elements: Sum     = 175
 *   Average = 35
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int* arr = new int[n];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(arr + i);
    }

    cout << "Sum     = " << sum << endl;
    cout << "Average = " << double(sum) / n << endl;

    delete[] arr;
    arr = nullptr;
    return 0;
}

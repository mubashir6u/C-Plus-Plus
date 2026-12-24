/*
 * Program : Sort a dynamic array in ascending order
 * Concept : Bubble sort swapping through pointer notation
 *
 * Sample Input:
 *   6 64 25 12 22 11 90
 * Sample Output:
 *   Enter number of elements: Enter 6 elements: Sorted array: 11 12 22 25 64 90 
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

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (*(arr + j) > *(arr + j + 1)) {
                int temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << *(arr + i) << " ";
    }
    cout << endl;

    delete[] arr;
    arr = nullptr;
    return 0;
}

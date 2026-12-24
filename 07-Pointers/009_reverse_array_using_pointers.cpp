/*
 * Program : Reverse an array using two pointers
 * Concept : Start and end pointers moving towards each other
 *
 * Sample Input:
 *   5 1 2 3 4 5
 * Sample Output:
 *   Enter number of elements: Enter 5 elements: Reversed array: 5 4 3 2 1 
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

    int* start = arr;
    int* end = arr + n - 1;
    while (start < end) {
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }

    cout << "Reversed array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}

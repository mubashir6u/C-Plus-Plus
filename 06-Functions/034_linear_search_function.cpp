/*
 * Program : Search an element in array using a function
 * Concept : Array parameter and index return
 *
 * Sample Input:
 *   6
 *   10 25 30 45 50 65
 *   45
 * Sample Output:
 *   Enter number of elements: Enter 6 numbers: Enter number to search: 45 found at index 3 (position 4).
 */

#include <iostream>
using namespace std;

int linearSearch(int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}

int main() {
    int size;
    cout << "Enter number of elements: ";
    cin >> size;
    int numbers[100];
    cout << "Enter " << size << " numbers: ";
    for (int i = 0; i < size; i++) {
        cin >> numbers[i];
    }
    int target;
    cout << "Enter number to search: ";
    cin >> target;
    int index = linearSearch(numbers, size, target);
    if (index != -1) {
        cout << target << " found at index " << index
             << " (position " << index + 1 << ")." << endl;
    } else {
        cout << target << " not found in the array." << endl;
    }
    return 0;
}

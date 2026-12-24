/*
 * Program : Find sum of array elements using a function
 * Concept : Array as function parameter
 *
 * Sample Input:
 *   5
 *   10 20 30 40 50
 * Sample Output:
 *   Enter number of elements: Enter 5 numbers: Sum of elements = 150
 */

#include <iostream>
using namespace std;

int sumArray(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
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
    cout << "Sum of elements = " << sumArray(numbers, size) << endl;
    return 0;
}

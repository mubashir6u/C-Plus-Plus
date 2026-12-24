/*
 * Program : Remove duplicate elements from an array
 * Concept : Nested loop duplicate check, first occurrence kept
 *
 * Sample Input:
 *   8
 *   1 2 2 3 4 4 4 5
 * Sample Output:
 *   Enter number of elements: Enter 8 elements: Array after removing duplicates: 1 2 3 4 5 
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int a[100], unique[100];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    int k = 0;
    for (int i = 0; i < n; i++) {
        bool duplicate = false;
        for (int j = 0; j < k; j++) {
            if (a[i] == unique[j]) {
                duplicate = true;
                break;
            }
        }
        if (!duplicate) {
            unique[k++] = a[i];
        }
    }
    cout << "Array after removing duplicates: ";
    for (int i = 0; i < k; i++) {
        cout << unique[i] << " ";
    }
    cout << endl;
    return 0;
}

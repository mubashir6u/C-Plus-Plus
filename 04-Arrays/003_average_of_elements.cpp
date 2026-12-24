/*
 * Program : Find average of array elements
 * Concept : Sum divided by count, double result
 *
 * Sample Input:
 *   5
 *   10 20 30 40 55
 * Sample Output:
 *   Enter number of elements: Enter 5 elements: Average = 31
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
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    double average = double(sum) / n;
    cout << "Average = " << average << endl;
    return 0;
}

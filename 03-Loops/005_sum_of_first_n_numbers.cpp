/*
 * Program : Find sum of first n natural numbers
 * Concept : Accumulator variable in for loop
 *
 * Sample Input:
 *   100
 * Sample Output:
 *   Enter n: Sum of first 100 numbers = 5050
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    long long sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i;
    }
    cout << "Sum of first " << n << " numbers = " << sum << endl;
    return 0;
}

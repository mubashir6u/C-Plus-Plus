/*
 * Program : Find sum of squares 1^2 + 2^2 + ... + n^2
 * Concept : Series sum in for loop
 *
 * Sample Input:
 *   10
 * Sample Output:
 *   Enter n: Sum of squares up to 10 = 385
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    long long sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i * i;
    }
    cout << "Sum of squares up to " << n << " = " << sum << endl;
    return 0;
}

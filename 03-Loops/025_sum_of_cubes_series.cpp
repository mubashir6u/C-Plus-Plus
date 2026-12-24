/*
 * Program : Find sum of cubes 1^3 + 2^3 + ... + n^3
 * Concept : Series sum in for loop
 *
 * Sample Input:
 *   10
 * Sample Output:
 *   Enter n: Sum of cubes up to 10 = 3025
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    long long sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i * i * i;
    }
    cout << "Sum of cubes up to " << n << " = " << sum << endl;
    return 0;
}

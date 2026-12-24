/*
 * Program : Find sum of harmonic series 1 + 1/2 + ... + 1/n
 * Concept : Floating-point series sum
 *
 * Sample Input:
 *   10
 * Sample Output:
 *   Enter n: Sum of harmonic series up to 10 = 2.92897
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    double sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += 1.0 / i;
    }
    cout << "Sum of harmonic series up to " << n << " = " << sum << endl;
    return 0;
}

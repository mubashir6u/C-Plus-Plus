/*
 * Program : Find sum of odd numbers from 1 to n
 * Concept : for loop with condition and accumulator
 *
 * Sample Input:
 *   20
 * Sample Output:
 *   Enter n: Sum of odd numbers up to 20 = 100
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    int sum = 0;
    for (int i = 1; i <= n; i += 2) {
        sum += i;
    }
    cout << "Sum of odd numbers up to " << n << " = " << sum << endl;
    return 0;
}

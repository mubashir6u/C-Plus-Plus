/*
 * Program : Find sum of even numbers from 1 to n
 * Concept : for loop with condition and accumulator
 *
 * Sample Input:
 *   20
 * Sample Output:
 *   Enter n: Sum of even numbers up to 20 = 110
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    int sum = 0;
    for (int i = 2; i <= n; i += 2) {
        sum += i;
    }
    cout << "Sum of even numbers up to " << n << " = " << sum << endl;
    return 0;
}

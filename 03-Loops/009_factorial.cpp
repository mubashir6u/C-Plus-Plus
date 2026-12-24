/*
 * Program : Find factorial of a number
 * Concept : Product accumulator in loop
 *
 * Sample Input:
 *   6
 * Sample Output:
 *   Enter a number: 6! = 720
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    long long factorial = 1;
    for (int i = 1; i <= n; i++) {
        factorial *= i;
    }
    cout << n << "! = " << factorial << endl;
    return 0;
}

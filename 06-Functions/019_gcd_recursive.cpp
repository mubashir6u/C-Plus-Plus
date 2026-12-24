/*
 * Program : Find GCD using recursion
 * Concept : Euclid algorithm with recursion
 *
 * Sample Input:
 *   48 18
 * Sample Output:
 *   Enter two numbers: GCD of 48 and 18 = 6
 */

#include <iostream>
using namespace std;

int gcd(int a, int b) {
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}

int main() {
    int first, second;
    cout << "Enter two numbers: ";
    cin >> first >> second;
    cout << "GCD of " << first << " and " << second << " = "
         << gcd(first, second) << endl;
    return 0;
}

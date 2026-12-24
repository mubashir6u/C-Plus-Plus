/*
 * Program : Sum of first n numbers using recursion
 * Concept : Recursive addition
 *
 * Sample Input:
 *   100
 * Sample Output:
 *   Enter n: Sum from 1 to 100 = 5050
 */

#include <iostream>
using namespace std;

int sumUpTo(int n) {
    if (n == 0) {
        return 0;
    }
    return n + sumUpTo(n - 1);
}

int main() {
    int number;
    cout << "Enter n: ";
    cin >> number;
    cout << "Sum from 1 to " << number << " = " << sumUpTo(number) << endl;
    return 0;
}

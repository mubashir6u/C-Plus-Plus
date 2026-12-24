/*
 * Program : Sum of digits using recursion
 * Concept : Recursive digit extraction
 *
 * Sample Input:
 *   5829
 * Sample Output:
 *   Enter a number: Sum of digits = 24
 */

#include <iostream>
using namespace std;

int sumOfDigits(int n) {
    if (n == 0) {
        return 0;
    }
    return (n % 10) + sumOfDigits(n / 10);
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    cout << "Sum of digits = " << sumOfDigits(number) << endl;
    return 0;
}

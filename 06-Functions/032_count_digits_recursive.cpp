/*
 * Program : Count digits using recursion
 * Concept : Recursive counting
 *
 * Sample Input:
 *   987654
 * Sample Output:
 *   Enter a number: Number of digits = 6
 */

#include <iostream>
using namespace std;

int countDigits(int n) {
    if (n == 0) {
        return 0;
    }
    return 1 + countDigits(n / 10);
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    cout << "Number of digits = " << countDigits(number) << endl;
    return 0;
}

/*
 * Program : Find product of digits of a number
 * Concept : Product accumulator in while loop
 *
 * Sample Input:
 *   2345
 * Sample Output:
 *   Enter a number: Product of digits of 2345 = 120
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    int temp = number;
    int product = 1;
    while (temp != 0) {
        product *= temp % 10;
        temp /= 10;
    }
    cout << "Product of digits of " << number << " = " << product << endl;
    return 0;
}

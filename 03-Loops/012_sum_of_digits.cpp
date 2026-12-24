/*
 * Program : Find sum of digits of a number
 * Concept : Modulus and division in while loop
 *
 * Sample Input:
 *   4567
 * Sample Output:
 *   Enter a number: Sum of digits of 4567 = 22
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    int temp = number;
    int sum = 0;
    while (temp != 0) {
        sum += temp % 10;
        temp /= 10;
    }
    cout << "Sum of digits of " << number << " = " << sum << endl;
    return 0;
}

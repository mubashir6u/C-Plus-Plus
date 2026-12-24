/*
 * Program : Check whether a number is Armstrong
 * Concept : Sum of cubes of digits
 *
 * Sample Input:
 *   153
 * Sample Output:
 *   Enter a three-digit number: 153 is an Armstrong number.
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a three-digit number: ";
    cin >> number;
    int temp = number;
    int sum = 0;
    while (temp != 0) {
        int digit = temp % 10;
        sum += digit * digit * digit;
        temp /= 10;
    }
    if (sum == number) {
        cout << number << " is an Armstrong number." << endl;
    } else {
        cout << number << " is not an Armstrong number." << endl;
    }
    return 0;
}

/*
 * Program : Check whether a number is strong
 * Concept : Sum of factorials of digits, nested loops
 *
 * Sample Input:
 *   145
 * Sample Output:
 *   Enter a number: 145 is a strong number.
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
        int digit = temp % 10;
        int factorial = 1;
        for (int i = 1; i <= digit; i++) {
            factorial *= i;
        }
        sum += factorial;
        temp /= 10;
    }
    if (sum == number) {
        cout << number << " is a strong number." << endl;
    } else {
        cout << number << " is not a strong number." << endl;
    }
    return 0;
}

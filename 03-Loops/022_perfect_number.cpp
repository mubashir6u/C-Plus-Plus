/*
 * Program : Check whether a number is perfect
 * Concept : Sum of proper divisors
 *
 * Sample Input:
 *   28
 * Sample Output:
 *   Enter a number: 28 is a perfect number.
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    int sum = 0;
    for (int i = 1; i < number; i++) {
        if (number % i == 0) {
            sum += i;
        }
    }
    if (sum == number) {
        cout << number << " is a perfect number." << endl;
    } else {
        cout << number << " is not a perfect number." << endl;
    }
    return 0;
}

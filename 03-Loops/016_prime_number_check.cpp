/*
 * Program : Check whether a number is prime
 * Concept : Loop up to n/2 with flag
 *
 * Sample Input:
 *   29
 * Sample Output:
 *   Enter a number: 29 is a prime number.
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    bool isPrime = true;
    if (number < 2) {
        isPrime = false;
    }
    for (int i = 2; i <= number / 2; i++) {
        if (number % i == 0) {
            isPrime = false;
            break;
        }
    }
    if (isPrime) {
        cout << number << " is a prime number." << endl;
    } else {
        cout << number << " is not a prime number." << endl;
    }
    return 0;
}

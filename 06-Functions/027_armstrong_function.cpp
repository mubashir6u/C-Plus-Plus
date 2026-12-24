/*
 * Program : Check Armstrong number using a function
 * Concept : bool function with digit loop
 *
 * Sample Input:
 *   153
 * Sample Output:
 *   Enter a number: 153 is an Armstrong number.
 */

#include <iostream>
using namespace std;

bool isArmstrong(int n) {
    int original = n;
    int sum = 0;
    while (n > 0) {
        int digit = n % 10;
        sum += digit * digit * digit;
        n /= 10;
    }
    return sum == original;
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    if (isArmstrong(number)) {
        cout << number << " is an Armstrong number." << endl;
    } else {
        cout << number << " is not an Armstrong number." << endl;
    }
    return 0;
}

/*
 * Program : Reverse a number
 * Concept : Building reversed number digit by digit
 *
 * Sample Input:
 *   12345
 * Sample Output:
 *   Enter a number: Reverse of 12345 = 54321
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    int temp = number;
    int reversed = 0;
    while (temp != 0) {
        reversed = reversed * 10 + temp % 10;
        temp /= 10;
    }
    cout << "Reverse of " << number << " = " << reversed << endl;
    return 0;
}

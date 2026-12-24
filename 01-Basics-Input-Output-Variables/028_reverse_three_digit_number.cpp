/*
 * Program : Reverse a three-digit number
 * Concept : Digit extraction and recombination
 *
 * Sample Input:
 *   123
 * Sample Output:
 *   Enter a three-digit number: Reversed number = 321
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a three-digit number: ";
    cin >> number;
    int ones = number % 10;
    int tens = (number / 10) % 10;
    int hundreds = number / 100;
    int reversed = ones * 100 + tens * 10 + hundreds;
    cout << "Reversed number = " << reversed << endl;
    return 0;
}

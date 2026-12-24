/*
 * Program : Convert decimal number to octal
 * Concept : Repeated division by 8, building string
 *
 * Sample Input:
 *   100
 * Sample Output:
 *   Enter a decimal number: 100 in octal = 144
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    int number;
    cout << "Enter a decimal number: ";
    cin >> number;
    string octal = "";
    int temp = number;
    if (temp == 0) {
        octal = "0";
    }
    while (temp != 0) {
        octal = char('0' + temp % 8) + octal;
        temp /= 8;
    }
    cout << number << " in octal = " << octal << endl;
    return 0;
}

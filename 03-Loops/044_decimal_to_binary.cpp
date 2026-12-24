/*
 * Program : Convert decimal number to binary
 * Concept : Repeated division by 2, building string
 *
 * Sample Input:
 *   25
 * Sample Output:
 *   Enter a decimal number: 25 in binary = 11001
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    int number;
    cout << "Enter a decimal number: ";
    cin >> number;
    string binary = "";
    int temp = number;
    if (temp == 0) {
        binary = "0";
    }
    while (temp != 0) {
        binary = char('0' + temp % 2) + binary;
        temp /= 2;
    }
    cout << number << " in binary = " << binary << endl;
    return 0;
}

/*
 * Program : Convert binary number to decimal
 * Concept : Positional weights in while loop
 *
 * Sample Input:
 *   11001
 * Sample Output:
 *   Enter a binary number: 11001 in decimal = 25
 */

#include <iostream>
using namespace std;

int main() {
    long long binary;
    cout << "Enter a binary number: ";
    cin >> binary;
    long long temp = binary;
    int decimal = 0;
    int weight = 1;
    while (temp != 0) {
        int digit = temp % 10;
        decimal += digit * weight;
        weight *= 2;
        temp /= 10;
    }
    cout << binary << " in decimal = " << decimal << endl;
    return 0;
}

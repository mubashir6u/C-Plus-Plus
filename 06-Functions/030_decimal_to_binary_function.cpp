/*
 * Program : Convert decimal to binary using a function
 * Concept : Function building result digit by digit
 *
 * Sample Input:
 *   25
 * Sample Output:
 *   Enter a decimal number: Binary equivalent = 11001
 */

#include <iostream>
using namespace std;

long long decimalToBinary(int n) {
    long long binary = 0;
    long long place = 1;
    while (n > 0) {
        binary += (n % 2) * place;
        n /= 2;
        place *= 10;
    }
    return binary;
}

int main() {
    int number;
    cout << "Enter a decimal number: ";
    cin >> number;
    cout << "Binary equivalent = " << decimalToBinary(number) << endl;
    return 0;
}

/*
 * Program : Count digits in a number
 * Concept : while loop dividing by 10
 *
 * Sample Input:
 *   58294
 * Sample Output:
 *   Enter a number: 58294 has 5 digit(s).
 */

#include <iostream>
using namespace std;

int main() {
    long long number;
    cout << "Enter a number: ";
    cin >> number;
    long long temp = number;
    int count = 0;
    if (temp == 0) {
        count = 1;
    }
    while (temp != 0) {
        temp /= 10;
        count++;
    }
    cout << number << " has " << count << " digit(s)." << endl;
    return 0;
}

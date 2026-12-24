/*
 * Program : Find digital root of a number
 * Concept : Repeated digit sum with nested while loops
 *
 * Sample Input:
 *   9875
 * Sample Output:
 *   Enter a number: Digital root of 9875 = 2
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    int root = number;
    while (root >= 10) {
        int sum = 0;
        int temp = root;
        while (temp != 0) {
            sum += temp % 10;
            temp /= 10;
        }
        root = sum;
    }
    cout << "Digital root of " << number << " = " << root << endl;
    return 0;
}

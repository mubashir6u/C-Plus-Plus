/*
 * Program : Find the largest of two numbers
 * Concept : if-else comparison
 *
 * Sample Input:
 *   45 78
 * Sample Output:
 *   Enter two numbers: 78 is the largest.
 */

#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    if (a > b) {
        cout << a << " is the largest." << endl;
    } else if (b > a) {
        cout << b << " is the largest." << endl;
    } else {
        cout << "Both numbers are equal." << endl;
    }
    return 0;
}

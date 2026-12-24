/*
 * Program : Find the largest of three numbers
 * Concept : Logical AND operator with if-else
 *
 * Sample Input:
 *   34 89 56
 * Sample Output:
 *   Enter three numbers: 89 is the largest.
 */

#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    if (a >= b && a >= c) {
        cout << a << " is the largest." << endl;
    } else if (b >= a && b >= c) {
        cout << b << " is the largest." << endl;
    } else {
        cout << c << " is the largest." << endl;
    }
    return 0;
}

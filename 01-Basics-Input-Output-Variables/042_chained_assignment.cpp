/*
 * Program : Assign one value to many variables at once
 * Concept : Chained assignment
 *
 * Sample Output:
 *   a = 100
 *   b = 100
 *   c = 100
 *   Assignment works right to left: c gets 100 first, then b, then a.
 */

#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    a = b = c = 100;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "c = " << c << endl;
    cout << "Assignment works right to left: c gets 100 first,"
         << " then b, then a." << endl;
    return 0;
}

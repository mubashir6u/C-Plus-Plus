/*
 * Program : Use the comma operator in an expression
 * Concept : Comma operator ,
 *
 * Sample Output:
 *   a = 5
 *   b = 10
 *   Result of (a = 5, b = 10, a + b) = 15
 *   The comma operator evaluates left to right and returns the last value.
 */

#include <iostream>
using namespace std;

int main() {
    int a, b;
    int result = (a = 5, b = 10, a + b);
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "Result of (a = 5, b = 10, a + b) = " << result << endl;
    cout << "The comma operator evaluates left to right and"
         << " returns the last value." << endl;
    return 0;
}

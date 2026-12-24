/*
 * Program : Assignment itself produces a value
 * Concept : Assignment operator as an expression
 *
 * Sample Output:
 *   Value of (x = 25) is : 25
 *   x now contains        : 25
 *   After y = (x = x + 5): x = 30, y = 30
 */

#include <iostream>
using namespace std;

int main() {
    int x;
    cout << "Value of (x = 25) is : " << (x = 25) << endl;
    cout << "x now contains        : " << x << endl;
    int y = (x = x + 5);
    cout << "After y = (x = x + 5): x = " << x << ", y = " << y << endl;
    return 0;
}

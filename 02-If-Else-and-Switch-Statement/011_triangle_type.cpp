/*
 * Program : Check the type of a triangle
 * Concept : if-else if ladder with equality checks
 *
 * Sample Input:
 *   5 5 8
 * Sample Output:
 *   Enter three sides of a triangle: Isosceles triangle (two sides equal).
 */

#include <iostream>
using namespace std;

int main() {
    double a, b, c;
    cout << "Enter three sides of a triangle: ";
    cin >> a >> b >> c;
    if (a == b && b == c) {
        cout << "Equilateral triangle (all sides equal)." << endl;
    } else if (a == b || b == c || a == c) {
        cout << "Isosceles triangle (two sides equal)." << endl;
    } else {
        cout << "Scalene triangle (all sides different)." << endl;
    }
    return 0;
}

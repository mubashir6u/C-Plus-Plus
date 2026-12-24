/*
 * Program : Check whether three sides form a valid triangle
 * Concept : Triangle inequality with && operator
 *
 * Sample Input:
 *   5 6 7
 * Sample Output:
 *   Enter three sides of a triangle: The triangle is valid.
 */

#include <iostream>
using namespace std;

int main() {
    double a, b, c;
    cout << "Enter three sides of a triangle: ";
    cin >> a >> b >> c;
    if (a + b > c && b + c > a && a + c > b) {
        cout << "The triangle is valid." << endl;
    } else {
        cout << "The triangle is not valid." << endl;
    }
    return 0;
}

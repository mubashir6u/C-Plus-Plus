/*
 * Program : Calculate area of a triangle
 * Concept : Formula with base and height
 *
 * Sample Input:
 *   10 6
 * Sample Output:
 *   Enter base and height: Area of triangle = 30
 */

#include <iostream>
using namespace std;

int main() {
    double base, height;
    cout << "Enter base and height: ";
    cin >> base >> height;
    double area = 0.5 * base * height;
    cout << "Area of triangle = " << area << endl;
    return 0;
}

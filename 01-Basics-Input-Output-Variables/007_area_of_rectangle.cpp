/*
 * Program : Calculate area and perimeter of a rectangle
 * Concept : float variables and formulas
 *
 * Sample Input:
 *   12.5 8
 * Sample Output:
 *   Enter length and width: Area      = 100
 *   Perimeter = 41
 */

#include <iostream>
using namespace std;

int main() {
    float length, width;
    cout << "Enter length and width: ";
    cin >> length >> width;
    float area = length * width;
    float perimeter = 2 * (length + width);
    cout << "Area      = " << area << endl;
    cout << "Perimeter = " << perimeter << endl;
    return 0;
}

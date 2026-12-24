/*
 * Program : Area and perimeter of a rectangle
 * Concept : member function inside struct
 *
 * Sample Input:
 *   12 8
 * Sample Output:
 *   Enter length and width: Area      = 96
 *   Perimeter = 40
 */

#include <iostream>
using namespace std;

struct Rectangle {
    double length;
    double width;

    double area() {
        return length * width;
    }
    double perimeter() {
        return 2 * (length + width);
    }
};

int main() {
    Rectangle r;
    cout << "Enter length and width: ";
    cin >> r.length >> r.width;
    cout << "Area      = " << r.area() << endl;
    cout << "Perimeter = " << r.perimeter() << endl;
    return 0;
}

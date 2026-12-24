/*
 * Program : Area of circle, rectangle and triangle using overloading
 * Concept : Function overloading with different parameters
 *
 * Sample Output:
 *   Area of circle (radius 7)        = 153.938
 *   Area of rectangle (12 x 8)       = 96
 *   Area of triangle (base 10, h 6)  = 30
 */

#include <iostream>
using namespace std;

double area(double radius) {
    return 3.14159 * radius * radius;
}

double area(double length, double width) {
    return length * width;
}

double area(double base, double height, int triangle) {
    (void)triangle;  // extra parameter only to select this overload
    return 0.5 * base * height;
}

int main() {
    cout << "Area of circle (radius 7)        = " << area(7.0) << endl;
    cout << "Area of rectangle (12 x 8)       = " << area(12.0, 8.0) << endl;
    cout << "Area of triangle (base 10, h 6)  = " << area(10.0, 6.0, 1) << endl;
    return 0;
}

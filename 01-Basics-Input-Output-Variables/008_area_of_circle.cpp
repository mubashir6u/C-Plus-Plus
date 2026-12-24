/*
 * Program : Calculate area and circumference of a circle
 * Concept : const variable for pi
 *
 * Sample Input:
 *   7
 * Sample Output:
 *   Enter radius: Area          = 153.938
 *   Circumference = 43.9823
 */

#include <iostream>
using namespace std;

int main() {
    const double PI = 3.14159;
    double radius;
    cout << "Enter radius: ";
    cin >> radius;
    double area = PI * radius * radius;
    double circumference = 2 * PI * radius;
    cout << "Area          = " << area << endl;
    cout << "Circumference = " << circumference << endl;
    return 0;
}

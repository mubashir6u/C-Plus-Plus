/*
 * Program : Menu-driven perimeter calculator using switch
 * Concept : Menu choice with switch-case
 *
 * Sample Input:
 *   1
 *   9
 * Sample Output:
 *   1. Perimeter of Square
 *   2. Perimeter of Rectangle
 *   3. Circumference of Circle
 *   Enter your choice: Enter side: Perimeter = 36
 */

#include <iostream>
using namespace std;

int main() {
    const double PI = 3.14159;
    int choice;
    cout << "1. Perimeter of Square" << endl;
    cout << "2. Perimeter of Rectangle" << endl;
    cout << "3. Circumference of Circle" << endl;
    cout << "Enter your choice: ";
    cin >> choice;
    switch (choice) {
        case 1: {
            double side;
            cout << "Enter side: ";
            cin >> side;
            cout << "Perimeter = " << 4 * side << endl;
            break;
        }
        case 2: {
            double length, width;
            cout << "Enter length and width: ";
            cin >> length >> width;
            cout << "Perimeter = " << 2 * (length + width) << endl;
            break;
        }
        case 3: {
            double radius;
            cout << "Enter radius: ";
            cin >> radius;
            cout << "Circumference = " << 2 * PI * radius << endl;
            break;
        }
        default:
            cout << "Invalid choice." << endl;
    }
    return 0;
}

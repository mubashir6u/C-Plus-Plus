/*
 * Program : Menu-driven area calculator using switch
 * Concept : Menu choice with switch-case
 *
 * Sample Input:
 *   2
 *   10 6
 * Sample Output:
 *   1. Area of Circle
 *   2. Area of Rectangle
 *   3. Area of Triangle
 *   Enter your choice: Enter length and width: Area = 60
 */

#include <iostream>
using namespace std;

int main() {
    const double PI = 3.14159;
    int choice;
    cout << "1. Area of Circle" << endl;
    cout << "2. Area of Rectangle" << endl;
    cout << "3. Area of Triangle" << endl;
    cout << "Enter your choice: ";
    cin >> choice;
    switch (choice) {
        case 1: {
            double radius;
            cout << "Enter radius: ";
            cin >> radius;
            cout << "Area = " << PI * radius * radius << endl;
            break;
        }
        case 2: {
            double length, width;
            cout << "Enter length and width: ";
            cin >> length >> width;
            cout << "Area = " << length * width << endl;
            break;
        }
        case 3: {
            double base, height;
            cout << "Enter base and height: ";
            cin >> base >> height;
            cout << "Area = " << 0.5 * base * height << endl;
            break;
        }
        default:
            cout << "Invalid choice." << endl;
    }
    return 0;
}

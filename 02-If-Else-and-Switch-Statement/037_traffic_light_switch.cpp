/*
 * Program : Traffic light signal meaning using switch
 * Concept : switch on character with fall-through
 *
 * Sample Input:
 *   R
 * Sample Output:
 *   Enter signal colour (R, Y, G): Red: Stop your vehicle.
 */

#include <iostream>
using namespace std;

int main() {
    char signal;
    cout << "Enter signal colour (R, Y, G): ";
    cin >> signal;
    switch (signal) {
        case 'R': case 'r':
            cout << "Red: Stop your vehicle." << endl;
            break;
        case 'Y': case 'y':
            cout << "Yellow: Get ready to move." << endl;
            break;
        case 'G': case 'g':
            cout << "Green: Go ahead." << endl;
            break;
        default:
            cout << "Invalid signal colour." << endl;
    }
    return 0;
}

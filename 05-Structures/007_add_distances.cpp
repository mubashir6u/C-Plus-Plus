/*
 * Program : Add two distances in feet and inches
 * Concept : struct arithmetic with unit conversion
 *
 * Sample Input:
 *   5 8 3 7
 * Sample Output:
 *   Enter first distance (feet inches): Enter second distance (feet inches): Total distance = 9 feet 3 inches
 */

#include <iostream>
using namespace std;

struct Distance {
    int feet;
    int inches;
};

int main() {
    Distance d1, d2, sum;
    cout << "Enter first distance (feet inches): ";
    cin >> d1.feet >> d1.inches;
    cout << "Enter second distance (feet inches): ";
    cin >> d2.feet >> d2.inches;

    sum.inches = d1.inches + d2.inches;
    sum.feet = d1.feet + d2.feet + sum.inches / 12;
    sum.inches = sum.inches % 12;

    cout << "Total distance = " << sum.feet << " feet "
         << sum.inches << " inches" << endl;
    return 0;
}

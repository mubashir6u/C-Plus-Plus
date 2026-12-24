/*
 * Program : Distance between two points
 * Concept : struct Point with sqrt formula
 *
 * Sample Input:
 *   0 0 3 4
 * Sample Output:
 *   Enter first point (x y): Enter second point (x y): Distance = 5
 */

#include <iostream>
#include <cmath>
using namespace std;

struct Point {
    double x;
    double y;
};

int main() {
    Point p1, p2;
    cout << "Enter first point (x y): ";
    cin >> p1.x >> p1.y;
    cout << "Enter second point (x y): ";
    cin >> p2.x >> p2.y;

    double dx = p2.x - p1.x;
    double dy = p2.y - p1.y;
    double distance = sqrt(dx * dx + dy * dy);
    cout << "Distance = " << distance << endl;
    return 0;
}

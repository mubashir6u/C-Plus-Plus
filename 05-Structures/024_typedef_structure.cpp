/*
 * Program : Use typedef to create a structure alias
 * Concept : typedef with struct
 *
 * Sample Input:
 *   10 20
 * Sample Output:
 *   Enter x and y coordinates: Point = (10, 20)
 *   Sum of coordinates = 30
 */

#include <iostream>
using namespace std;

typedef struct {
    int x;
    int y;
} Point;   // Point is now an alias for this structure

int main() {
    Point p;   // no need to write "struct" before Point
    cout << "Enter x and y coordinates: ";
    cin >> p.x >> p.y;
    cout << "Point = (" << p.x << ", " << p.y << ")" << endl;
    cout << "Sum of coordinates = " << p.x + p.y << endl;
    return 0;
}

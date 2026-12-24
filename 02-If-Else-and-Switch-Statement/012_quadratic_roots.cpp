/*
 * Program : Find the nature and roots of a quadratic equation
 * Concept : Discriminant check with if-else and sqrt()
 *
 * Sample Input:
 *   1 -5 6
 * Sample Output:
 *   Enter coefficients a, b and c: Discriminant = 1
 *   Roots are real and different.
 *   Root 1 = 3
 *   Root 2 = 2
 */

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c;
    cout << "Enter coefficients a, b and c: ";
    cin >> a >> b >> c;
    double discriminant = b * b - 4 * a * c;
    cout << "Discriminant = " << discriminant << endl;
    if (discriminant > 0) {
        double root1 = (-b + sqrt(discriminant)) / (2 * a);
        double root2 = (-b - sqrt(discriminant)) / (2 * a);
        cout << "Roots are real and different." << endl;
        cout << "Root 1 = " << root1 << endl;
        cout << "Root 2 = " << root2 << endl;
    } else if (discriminant == 0) {
        double root = -b / (2 * a);
        cout << "Roots are real and equal." << endl;
        cout << "Root = " << root << endl;
    } else {
        cout << "Roots are imaginary (complex)." << endl;
    }
    return 0;
}

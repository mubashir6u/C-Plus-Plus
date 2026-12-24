/*
 * Program : Add integers and doubles using overloading
 * Concept : Overloading by parameter type and count
 *
 * Sample Output:
 *   add(10, 20)       = 30
 *   add(2.5, 3.7)     = 6.2
 *   add(10, 20, 30)   = 60
 */

#include <iostream>
using namespace std;

int add(int a, int b) {
    return a + b;
}

double add(double a, double b) {
    return a + b;
}

int add(int a, int b, int c) {
    return a + b + c;
}

int main() {
    cout << "add(10, 20)       = " << add(10, 20) << endl;
    cout << "add(2.5, 3.7)     = " << add(2.5, 3.7) << endl;
    cout << "add(10, 20, 30)   = " << add(10, 20, 30) << endl;
    return 0;
}

/*
 * Program : See type promotion in mixed expressions
 * Concept : Implicit type promotion
 *
 * Sample Output:
 *   int + double   : 7 + 2.5 = 9.5
 *   char + int     : 'A' + 1 = 66 (ASCII code arithmetic)
 *   int / int      : 7 / 2 = 3
 *   int / double   : 7 / 2.0 = 3.5
 *   Smaller types are promoted to the larger type in mixed expressions.
 */

#include <iostream>
using namespace std;

int main() {
    int a = 7;
    double b = 2.5;
    char c = 'A';
    cout << "int + double   : " << a << " + " << b << " = " << a + b << endl;
    cout << "char + int     : '" << c << "' + 1 = " << c + 1
         << " (ASCII code arithmetic)" << endl;
    cout << "int / int      : 7 / 2 = " << 7 / 2 << endl;
    cout << "int / double   : 7 / 2.0 = " << 7 / 2.0 << endl;
    cout << "Smaller types are promoted to the larger type"
         << " in mixed expressions." << endl;
    return 0;
}

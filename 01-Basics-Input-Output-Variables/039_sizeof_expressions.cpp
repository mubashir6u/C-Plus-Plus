/*
 * Program : Find size of expressions using sizeof
 * Concept : sizeof operator with expressions
 *
 * Sample Output:
 *   sizeof(a)       = 4 byte(s)
 *   sizeof(b)       = 8 byte(s)
 *   sizeof(c)       = 1 byte(s)
 *   sizeof(100)     = 4 byte(s)
 *   sizeof(3.14)    = 8 byte(s)
 *   sizeof('A')     = 1 byte(s) (character literal is int)
 *   sizeof(a + b)   = 8 byte(s) (int + double gives double)
 */

#include <iostream>
using namespace std;

int main() {
    int a = 10;
    double b = 3.5;
    char c = 'A';
    cout << "sizeof(a)       = " << sizeof(a) << " byte(s)" << endl;
    cout << "sizeof(b)       = " << sizeof(b) << " byte(s)" << endl;
    cout << "sizeof(c)       = " << sizeof(c) << " byte(s)" << endl;
    cout << "sizeof(100)     = " << sizeof(100) << " byte(s)" << endl;
    cout << "sizeof(3.14)    = " << sizeof(3.14) << " byte(s)" << endl;
    cout << "sizeof('A')     = " << sizeof('A')
         << " byte(s) (character literal is int)" << endl;
    cout << "sizeof(a + b)   = " << sizeof(a + b)
         << " byte(s) (int + double gives double)" << endl;
    return 0;
}

/*
 * Program : Pre and post increment and decrement
 * Concept : Increment/decrement operators ++ --
 *
 * Sample Output:
 *   a starts at          : 10
 *   Post-increment a++   : 10 (old value printed)
 *   a is now             : 11
 *   Pre-increment ++a    : 12 (new value printed)
 *   Post-decrement a--   : 12 (old value printed)
 *   a is now             : 11
 *   Pre-decrement --a    : 10 (new value printed)
 */

#include <iostream>
using namespace std;

int main() {
    int a = 10;
    cout << "a starts at          : " << a << endl;
    cout << "Post-increment a++   : " << a++ << " (old value printed)" << endl;
    cout << "a is now             : " << a << endl;
    cout << "Pre-increment ++a    : " << ++a << " (new value printed)" << endl;
    cout << "Post-decrement a--   : " << a-- << " (old value printed)" << endl;
    cout << "a is now             : " << a << endl;
    cout << "Pre-decrement --a    : " << --a << " (new value printed)" << endl;
    return 0;
}

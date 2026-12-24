/*
 * Program : Use constants and different kinds of literals
 * Concept : const, constexpr and literal suffixes/bases
 *
 * Sample Output:
 *   DAYS_IN_WEEK (const)     = 7
 *   PI (constexpr)           = 3.14159
 *   Decimal 255              = 255
 *   Hexadecimal 0xFF         = 255
 *   Octal 0377               = 255
 *   Binary 0b11111111        = 255
 *   Long literal 100000L     = 100000
 *   Unsigned literal 42u     = 42
 *   Float literal 3.14f      = 3.14
 */

#include <iostream>
using namespace std;

int main() {
    const int DAYS_IN_WEEK = 7;
    constexpr double PI = 3.14159;
    int decimal = 255;
    int hexadecimal = 0xFF;
    int octal = 0377;
    int binary = 0b11111111;
    long bigNumber = 100000L;
    unsigned int positiveOnly = 42u;
    float rate = 3.14f;
    cout << "DAYS_IN_WEEK (const)     = " << DAYS_IN_WEEK << endl;
    cout << "PI (constexpr)           = " << PI << endl;
    cout << "Decimal 255              = " << decimal << endl;
    cout << "Hexadecimal 0xFF         = " << hexadecimal << endl;
    cout << "Octal 0377               = " << octal << endl;
    cout << "Binary 0b11111111        = " << binary << endl;
    cout << "Long literal 100000L     = " << bigNumber << endl;
    cout << "Unsigned literal 42u     = " << positiveOnly << endl;
    cout << "Float literal 3.14f      = " << rate << endl;
    return 0;
}

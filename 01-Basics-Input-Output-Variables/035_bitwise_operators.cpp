/*
 * Program : Bitwise AND, OR, XOR, NOT and shift operators
 * Concept : Bitwise operators & | ^ ~ << >>
 *
 * Sample Input:
 *   12 10
 * Sample Output:
 *   Enter two integers: 12 & 10  (AND)        = 8
 *   12 | 10  (OR)         = 14
 *   12 ^ 10  (XOR)        = 6
 *   ~12      (NOT)        = -13
 *   12 << 1   (left shift)  = 24
 *   12 >> 1   (right shift) = 6
 */

#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;
    cout << a << " & " << b << "  (AND)        = " << (a & b) << endl;
    cout << a << " | " << b << "  (OR)         = " << (a | b) << endl;
    cout << a << " ^ " << b << "  (XOR)        = " << (a ^ b) << endl;
    cout << "~" << a << "      (NOT)        = " << (~a) << endl;
    cout << a << " << 1   (left shift)  = " << (a << 1) << endl;
    cout << a << " >> 1   (right shift) = " << (a >> 1) << endl;
    return 0;
}

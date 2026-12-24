/*
 * Program : Integer division vs floating-point division
 * Concept : Explicit type casting
 *
 * Sample Input:
 *   7 2
 * Sample Output:
 *   Enter two integers: Integer division       : 3
 *   Floating-point result  : 3.5
 */

#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two integers: ";
    cin >> a >> b;
    cout << "Integer division       : " << a / b << endl;
    cout << "Floating-point result  : " << double(a) / b << endl;
    return 0;
}

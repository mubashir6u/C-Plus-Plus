/*
 * Program : Compare two numbers with relational operators
 * Concept : Relational operators == != < > <= >=
 *
 * Sample Input:
 *   15 10
 * Sample Output:
 *   Enter two numbers: 15 == 10 : 0
 *   15 != 10 : 1
 *   15 <  10 : 0
 *   15 >  10 : 1
 *   15 <= 10 : 0
 *   15 >= 10 : 1
 *   (1 means true, 0 means false)
 */

#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << a << " == " << b << " : " << (a == b) << endl;
    cout << a << " != " << b << " : " << (a != b) << endl;
    cout << a << " <  " << b << " : " << (a < b) << endl;
    cout << a << " >  " << b << " : " << (a > b) << endl;
    cout << a << " <= " << b << " : " << (a <= b) << endl;
    cout << a << " >= " << b << " : " << (a >= b) << endl;
    cout << "(1 means true, 0 means false)" << endl;
    return 0;
}

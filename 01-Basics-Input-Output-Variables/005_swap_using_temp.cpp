/*
 * Program : Swap two numbers using a temporary variable
 * Concept : Variable assignment
 *
 * Sample Input:
 *   10 20
 * Sample Output:
 *   Enter two numbers: Before swap: a = 10, b = 20
 *   After swap : a = 20, b = 10
 */

#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Before swap: a = " << a << ", b = " << b << endl;
    int temp = a;
    a = b;
    b = temp;
    cout << "After swap : a = " << a << ", b = " << b << endl;
    return 0;
}

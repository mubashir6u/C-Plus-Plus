/*
 * Program : Simple calculator using if-else
 * Concept : Operator selection with if-else if ladder
 *
 * Sample Input:
 *   20 / 4
 * Sample Output:
 *   Enter expression (e.g. 20 / 4): Result = 5
 */

#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;
    cout << "Enter expression (e.g. 20 / 4): ";
    cin >> a >> op >> b;
    if (op == '+') {
        cout << "Result = " << a + b << endl;
    } else if (op == '-') {
        cout << "Result = " << a - b << endl;
    } else if (op == '*') {
        cout << "Result = " << a * b << endl;
    } else if (op == '/') {
        if (b != 0) {
            cout << "Result = " << a / b << endl;
        } else {
            cout << "Error: Division by zero." << endl;
        }
    } else {
        cout << "Invalid operator." << endl;
    }
    return 0;
}

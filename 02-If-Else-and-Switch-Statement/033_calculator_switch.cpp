/*
 * Program : Simple calculator using switch
 * Concept : switch on operator character
 *
 * Sample Input:
 *   15 * 6
 * Sample Output:
 *   Enter expression (e.g. 15 * 6): Result = 90
 */

#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;
    cout << "Enter expression (e.g. 15 * 6): ";
    cin >> a >> op >> b;
    switch (op) {
        case '+': cout << "Result = " << a + b << endl; break;
        case '-': cout << "Result = " << a - b << endl; break;
        case '*': cout << "Result = " << a * b << endl; break;
        case '/':
            if (b != 0) {
                cout << "Result = " << a / b << endl;
            } else {
                cout << "Error: Division by zero." << endl;
            }
            break;
        default: cout << "Invalid operator." << endl;
    }
    return 0;
}

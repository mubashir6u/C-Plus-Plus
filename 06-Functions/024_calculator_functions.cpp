/*
 * Program : Calculator using separate functions
 * Concept : One function per operation
 *
 * Sample Input:
 *   20 6
 *   3
 * Sample Output:
 *   Enter two numbers: 1. Add  2. Subtract  3. Multiply  4. Divide
 *   Enter your choice: Result = 120
 */

#include <iostream>
using namespace std;

double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
double divide(double a, double b) { return a / b; }

int main() {
    double first, second;
    int choice;
    cout << "Enter two numbers: ";
    cin >> first >> second;
    cout << "1. Add  2. Subtract  3. Multiply  4. Divide" << endl;
    cout << "Enter your choice: ";
    cin >> choice;
    switch (choice) {
        case 1:
            cout << "Result = " << add(first, second) << endl;
            break;
        case 2:
            cout << "Result = " << subtract(first, second) << endl;
            break;
        case 3:
            cout << "Result = " << multiply(first, second) << endl;
            break;
        case 4:
            cout << "Result = " << divide(first, second) << endl;
            break;
        default:
            cout << "Invalid choice." << endl;
    }
    return 0;
}

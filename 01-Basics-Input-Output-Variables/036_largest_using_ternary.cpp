/*
 * Program : Find the largest of three numbers using ternary operator
 * Concept : Ternary (conditional) operator ? :
 *
 * Sample Input:
 *   45 78 62
 * Sample Output:
 *   Enter three numbers: Largest number = 78
 */

#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    int largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    cout << "Largest number = " << largest << endl;
    return 0;
}

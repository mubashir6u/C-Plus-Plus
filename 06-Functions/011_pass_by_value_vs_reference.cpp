/*
 * Program : Pass by value vs pass by reference
 * Concept : Comparing value and reference parameters
 *
 * Sample Output:
 *   Original number = 5
 *   Inside incrementByValue    : n = 15
 *   After pass by value        : number = 5
 *   Inside incrementByReference: n = 15
 *   After pass by reference    : number = 15
 */

#include <iostream>
using namespace std;

void incrementByValue(int n) {
    n = n + 10;
    cout << "Inside incrementByValue    : n = " << n << endl;
}

void incrementByReference(int &n) {
    n = n + 10;
    cout << "Inside incrementByReference: n = " << n << endl;
}

int main() {
    int number = 5;
    cout << "Original number = " << number << endl;
    incrementByValue(number);
    cout << "After pass by value        : number = " << number << endl;
    incrementByReference(number);
    cout << "After pass by reference    : number = " << number << endl;
    return 0;
}

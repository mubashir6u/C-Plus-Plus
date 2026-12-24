/*
 * Program : Cube of a number using inline function
 * Concept : inline keyword for small functions
 *
 * Sample Input:
 *   8
 * Sample Output:
 *   Enter a number: Cube of 8 = 512
 */

#include <iostream>
using namespace std;

inline int cube(int n) {
    return n * n * n;
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    cout << "Cube of " << number << " = " << cube(number) << endl;
    return 0;
}

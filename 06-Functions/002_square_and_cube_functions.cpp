/*
 * Program : Find square and cube using functions
 * Concept : Two functions returning values
 *
 * Sample Input:
 *   9
 * Sample Output:
 *   Enter a number: Square = 81
 *   Cube   = 729
 */

#include <iostream>
using namespace std;

int square(int n) {
    return n * n;
}

int cube(int n) {
    return n * n * n;
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    cout << "Square = " << square(number) << endl;
    cout << "Cube   = " << cube(number) << endl;
    return 0;
}

/*
 * Program : Find square and cube of a number
 * Concept : Multiplication and pow()
 *
 * Sample Input:
 *   9
 * Sample Output:
 *   Enter a number: Square = 81
 *   Cube   = 729
 */

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Square = " << n * n << endl;
    cout << "Cube   = " << pow(n, 3) << endl;
    return 0;
}

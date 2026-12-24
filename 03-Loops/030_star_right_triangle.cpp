/*
 * Program : Print right triangle star pattern
 * Concept : Nested loops
 *
 * Sample Input:
 *   5
 * Sample Output:
 *   Enter number of rows: * 
 *   * * 
 *   * * * 
 *   * * * * 
 *   * * * * * 
 */

#include <iostream>
using namespace std;

int main() {
    int rows;
    cout << "Enter number of rows: ";
    cin >> rows;
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }
    return 0;
}

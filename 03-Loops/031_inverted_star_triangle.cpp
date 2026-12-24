/*
 * Program : Print inverted triangle star pattern
 * Concept : Nested loops with decreasing inner loop
 *
 * Sample Input:
 *   5
 * Sample Output:
 *   Enter number of rows: * * * * * 
 *   * * * * 
 *   * * * 
 *   * * 
 *   * 
 */

#include <iostream>
using namespace std;

int main() {
    int rows;
    cout << "Enter number of rows: ";
    cin >> rows;
    for (int i = rows; i >= 1; i--) {
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }
    return 0;
}

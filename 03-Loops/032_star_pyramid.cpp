/*
 * Program : Print pyramid star pattern
 * Concept : Nested loops with spaces
 *
 * Sample Input:
 *   5
 * Sample Output:
 *   Enter number of rows:         * 
 *         * * * 
 *       * * * * * 
 *     * * * * * * * 
 *   * * * * * * * * * 
 */

#include <iostream>
using namespace std;

int main() {
    int rows;
    cout << "Enter number of rows: ";
    cin >> rows;
    for (int i = 1; i <= rows; i++) {
        for (int space = 1; space <= rows - i; space++) {
            cout << "  ";
        }
        for (int j = 1; j <= 2 * i - 1; j++) {
            cout << "* ";
        }
        cout << endl;
    }
    return 0;
}

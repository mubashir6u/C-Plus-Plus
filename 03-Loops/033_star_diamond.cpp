/*
 * Program : Print diamond star pattern
 * Concept : Pyramid plus inverted pyramid loops
 *
 * Sample Input:
 *   4
 * Sample Output:
 *   Enter half-height of diamond:       * 
 *       * * * 
 *     * * * * * 
 *   * * * * * * * 
 *     * * * * * 
 *       * * * 
 *         * 
 */

#include <iostream>
using namespace std;

int main() {
    int rows;
    cout << "Enter half-height of diamond: ";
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
    for (int i = rows - 1; i >= 1; i--) {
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

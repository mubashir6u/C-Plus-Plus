/*
 * Program : Print Pascal's triangle
 * Concept : Binomial coefficients in nested loops
 *
 * Sample Input:
 *   6
 * Sample Output:
 *   Enter number of rows:             1   
 *             1   1   
 *           1   2   1   
 *         1   3   3   1   
 *       1   4   6   4   1   
 *     1   5   10   10   5   1   
 */

#include <iostream>
using namespace std;

int main() {
    int rows;
    cout << "Enter number of rows: ";
    cin >> rows;
    for (int i = 0; i < rows; i++) {
        for (int space = 1; space <= rows - i; space++) {
            cout << "  ";
        }
        int value = 1;
        for (int j = 0; j <= i; j++) {
            cout << value << "   ";
            value = value * (i - j) / (j + 1);
        }
        cout << endl;
    }
    return 0;
}

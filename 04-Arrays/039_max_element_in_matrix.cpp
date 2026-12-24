/*
 * Program : Find maximum element and its position in a matrix
 * Concept : Tracking maximum with row/column index
 *
 * Sample Input:
 *   3 3
 *   5 12 3
 *   9 25 7
 *   14 6 18
 * Sample Output:
 *   Enter rows and columns: Enter matrix:
 *   Maximum element = 25 at row 2, column 2
 */

#include <iostream>
using namespace std;

int main() {
    int rows, cols;
    cout << "Enter rows and columns: ";
    cin >> rows >> cols;
    int a[20][20];
    cout << "Enter matrix:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> a[i][j];
        }
    }
    int maximum = a[0][0];
    int maxRow = 0, maxCol = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (a[i][j] > maximum) {
                maximum = a[i][j];
                maxRow = i;
                maxCol = j;
            }
        }
    }
    cout << "Maximum element = " << maximum
         << " at row " << maxRow + 1 << ", column " << maxCol + 1 << endl;
    return 0;
}

/*
 * Program : Find sum of each row of a matrix
 * Concept : Row-wise accumulation in nested loops
 *
 * Sample Input:
 *   3 3
 *   1 2 3
 *   4 5 6
 *   7 8 9
 * Sample Output:
 *   Enter rows and columns: Enter matrix:
 *   Sum of row 1 = 6
 *   Sum of row 2 = 15
 *   Sum of row 3 = 24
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
    for (int i = 0; i < rows; i++) {
        int rowSum = 0;
        for (int j = 0; j < cols; j++) {
            rowSum += a[i][j];
        }
        cout << "Sum of row " << i + 1 << " = " << rowSum << endl;
    }
    return 0;
}

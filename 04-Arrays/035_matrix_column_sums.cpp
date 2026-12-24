/*
 * Program : Find sum of each column of a matrix
 * Concept : Column-wise accumulation in nested loops
 *
 * Sample Input:
 *   3 3
 *   1 2 3
 *   4 5 6
 *   7 8 9
 * Sample Output:
 *   Enter rows and columns: Enter matrix:
 *   Sum of column 1 = 12
 *   Sum of column 2 = 15
 *   Sum of column 3 = 18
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
    for (int j = 0; j < cols; j++) {
        int columnSum = 0;
        for (int i = 0; i < rows; i++) {
            columnSum += a[i][j];
        }
        cout << "Sum of column " << j + 1 << " = " << columnSum << endl;
    }
    return 0;
}

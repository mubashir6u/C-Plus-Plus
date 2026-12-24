/*
 * Program : Subtract two matrices
 * Concept : 2D array element-wise subtraction
 *
 * Sample Input:
 *   2 2
 *   9 8
 *   7 6
 *   1 2
 *   3 4
 * Sample Output:
 *   Enter rows and columns: Enter first matrix:
 *   Enter second matrix:
 *   Difference of matrices:
 *   8	6	
 *   4	2	
 */

#include <iostream>
using namespace std;

int main() {
    int rows, cols;
    cout << "Enter rows and columns: ";
    cin >> rows >> cols;
    int a[20][20], b[20][20], diff[20][20];
    cout << "Enter first matrix:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> a[i][j];
        }
    }
    cout << "Enter second matrix:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> b[i][j];
        }
    }
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            diff[i][j] = a[i][j] - b[i][j];
        }
    }
    cout << "Difference of matrices:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << diff[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}

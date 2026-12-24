/*
 * Program : Add two matrices
 * Concept : 2D array element-wise addition
 *
 * Sample Input:
 *   2 2
 *   1 2
 *   3 4
 *   5 6
 *   7 8
 * Sample Output:
 *   Enter rows and columns: Enter first matrix:
 *   Enter second matrix:
 *   Sum of matrices:
 *   6	8	
 *   10	12	
 */

#include <iostream>
using namespace std;

int main() {
    int rows, cols;
    cout << "Enter rows and columns: ";
    cin >> rows >> cols;
    int a[20][20], b[20][20], sum[20][20];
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
            sum[i][j] = a[i][j] + b[i][j];
        }
    }
    cout << "Sum of matrices:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << sum[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}

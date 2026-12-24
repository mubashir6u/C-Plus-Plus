/*
 * Program : Check whether a matrix is sparse
 * Concept : Counting zero elements
 *
 * Sample Input:
 *   3 3
 *   0 0 5
 *   0 0 0
 *   7 0 0
 * Sample Output:
 *   Enter rows and columns: Enter matrix:
 *   Zero elements = 7 out of 9
 *   The matrix is a sparse matrix.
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
    int zeros = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (a[i][j] == 0) {
                zeros++;
            }
        }
    }
    cout << "Zero elements = " << zeros << " out of " << rows * cols << endl;
    if (zeros > (rows * cols) / 2) {
        cout << "The matrix is a sparse matrix." << endl;
    } else {
        cout << "The matrix is not a sparse matrix." << endl;
    }
    return 0;
}

/*
 * Program : Multiply two matrices
 * Concept : Triple nested loop matrix multiplication
 *
 * Sample Input:
 *   2 2
 *   1 2
 *   3 4
 *   2 2
 *   5 6
 *   7 8
 * Sample Output:
 *   Enter rows and columns of first matrix: Enter first matrix:
 *   Enter rows and columns of second matrix: Enter second matrix:
 *   Product of matrices:
 *   19	22	
 *   43	50	
 */

#include <iostream>
using namespace std;

int main() {
    int r1, c1, r2, c2;
    cout << "Enter rows and columns of first matrix: ";
    cin >> r1 >> c1;
    int a[20][20], b[20][20], product[20][20];
    cout << "Enter first matrix:" << endl;
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            cin >> a[i][j];
        }
    }
    cout << "Enter rows and columns of second matrix: ";
    cin >> r2 >> c2;
    cout << "Enter second matrix:" << endl;
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            cin >> b[i][j];
        }
    }
    if (c1 != r2) {
        cout << "Multiplication not possible: columns of first matrix"
             << " must equal rows of second matrix." << endl;
        return 0;
    }
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            product[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                product[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    cout << "Product of matrices:" << endl;
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            cout << product[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}

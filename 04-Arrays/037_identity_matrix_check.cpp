/*
 * Program : Check whether a matrix is an identity matrix
 * Concept : Diagonal 1 and off-diagonal 0 check
 *
 * Sample Input:
 *   3
 *   1 0 0
 *   0 1 0
 *   0 0 1
 * Sample Output:
 *   Enter size of square matrix: Enter matrix:
 *   The matrix is an identity matrix.
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of square matrix: ";
    cin >> n;
    int a[20][20];
    cout << "Enter matrix:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }
    bool identity = true;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j && a[i][j] != 1) {
                identity = false;
            }
            if (i != j && a[i][j] != 0) {
                identity = false;
            }
        }
    }
    if (identity) {
        cout << "The matrix is an identity matrix." << endl;
    } else {
        cout << "The matrix is not an identity matrix." << endl;
    }
    return 0;
}

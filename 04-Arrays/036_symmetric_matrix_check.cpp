/*
 * Program : Check whether a matrix is symmetric
 * Concept : Comparing a[i][j] with a[j][i]
 *
 * Sample Input:
 *   3
 *   1 2 3
 *   2 5 6
 *   3 6 9
 * Sample Output:
 *   Enter size of square matrix: Enter matrix:
 *   The matrix is symmetric.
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
    bool symmetric = true;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i][j] != a[j][i]) {
                symmetric = false;
            }
        }
    }
    if (symmetric) {
        cout << "The matrix is symmetric." << endl;
    } else {
        cout << "The matrix is not symmetric." << endl;
    }
    return 0;
}

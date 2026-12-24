/*
 * Program : Sum of main and secondary diagonal elements
 * Concept : Diagonal index conditions i==j and i+j==n-1
 *
 * Sample Input:
 *   3
 *   1 2 3
 *   4 5 6
 *   7 8 9
 * Sample Output:
 *   Enter size of square matrix: Enter matrix:
 *   Main diagonal sum      = 15
 *   Secondary diagonal sum = 15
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
    int mainDiagonal = 0, secondaryDiagonal = 0;
    for (int i = 0; i < n; i++) {
        mainDiagonal += a[i][i];
        secondaryDiagonal += a[i][n - 1 - i];
    }
    cout << "Main diagonal sum      = " << mainDiagonal << endl;
    cout << "Secondary diagonal sum = " << secondaryDiagonal << endl;
    return 0;
}

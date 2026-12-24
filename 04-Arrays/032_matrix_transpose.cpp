/*
 * Program : Find transpose of a matrix
 * Concept : Swapping rows and columns
 *
 * Sample Input:
 *   2 3
 *   1 2 3
 *   4 5 6
 * Sample Output:
 *   Enter rows and columns: Enter matrix:
 *   Transpose of matrix:
 *   1	4	
 *   2	5	
 *   3	6	
 */

#include <iostream>
using namespace std;

int main() {
    int rows, cols;
    cout << "Enter rows and columns: ";
    cin >> rows >> cols;
    int a[20][20], transpose[20][20];
    cout << "Enter matrix:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> a[i][j];
        }
    }
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            transpose[j][i] = a[i][j];
        }
    }
    cout << "Transpose of matrix:" << endl;
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            cout << transpose[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}

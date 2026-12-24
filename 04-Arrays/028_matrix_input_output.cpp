/*
 * Program : Read and display a matrix
 * Concept : 2D array with nested loops
 *
 * Sample Input:
 *   2 3
 *   1 2 3
 *   4 5 6
 * Sample Output:
 *   Enter rows and columns: Enter 6 elements:
 *   Matrix:
 *   1	2	3	
 *   4	5	6	
 */

#include <iostream>
using namespace std;

int main() {
    int rows, cols;
    cout << "Enter rows and columns: ";
    cin >> rows >> cols;
    int a[20][20];
    cout << "Enter " << rows * cols << " elements:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> a[i][j];
        }
    }
    cout << "Matrix:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << a[i][j] << "\t";
        }
        cout << endl;
    }
    return 0;
}

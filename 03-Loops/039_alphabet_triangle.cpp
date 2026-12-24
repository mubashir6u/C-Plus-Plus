/*
 * Program : Print alphabet triangle pattern
 * Concept : char arithmetic in nested loops
 *
 * Sample Input:
 *   5
 * Sample Output:
 *   Enter number of rows: A 
 *   A B 
 *   A B C 
 *   A B C D 
 *   A B C D E 
 */

#include <iostream>
using namespace std;

int main() {
    int rows;
    cout << "Enter number of rows: ";
    cin >> rows;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j <= i; j++) {
            cout << char('A' + j) << " ";
        }
        cout << endl;
    }
    return 0;
}

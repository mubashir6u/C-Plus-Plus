/*
 * Program : Print star pattern using a function
 * Concept : void function with parameter
 *
 * Sample Input:
 *   5
 * Sample Output:
 *   Enter number of rows: * 
 *   * * 
 *   * * * 
 *   * * * * 
 *   * * * * * 
 */

#include <iostream>
using namespace std;

void printTriangle(int rows) {
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }
}

int main() {
    int rows;
    cout << "Enter number of rows: ";
    cin >> rows;
    printTriangle(rows);
    return 0;
}

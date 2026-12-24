/*
 * Program : Print hollow square star pattern
 * Concept : Nested loops with border condition
 *
 * Sample Input:
 *   5
 * Sample Output:
 *   Enter size of square: * * * * * 
 *   *       * 
 *   *       * 
 *   *       * 
 *   * * * * * 
 */

#include <iostream>
using namespace std;

int main() {
    int size;
    cout << "Enter size of square: ";
    cin >> size;
    for (int i = 1; i <= size; i++) {
        for (int j = 1; j <= size; j++) {
            if (i == 1 || i == size || j == 1 || j == size) {
                cout << "* ";
            } else {
                cout << "  ";
            }
        }
        cout << endl;
    }
    return 0;
}

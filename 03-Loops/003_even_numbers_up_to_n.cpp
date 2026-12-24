/*
 * Program : Print even numbers from 1 to n
 * Concept : for loop with if condition
 *
 * Sample Input:
 *   20
 * Sample Output:
 *   Enter n: 2 4 6 8 10 12 14 16 18 20 
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            cout << i << " ";
        }
    }
    cout << endl;
    return 0;
}

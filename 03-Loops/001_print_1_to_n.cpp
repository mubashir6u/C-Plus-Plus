/*
 * Program : Print numbers from 1 to n
 * Concept : for loop
 *
 * Sample Input:
 *   10
 * Sample Output:
 *   Enter n: 1 2 3 4 5 6 7 8 9 10 
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cout << i << " ";
    }
    cout << endl;
    return 0;
}

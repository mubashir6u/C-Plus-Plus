/*
 * Program : Print odd numbers from 1 to n
 * Concept : for loop stepping by 2
 *
 * Sample Input:
 *   20
 * Sample Output:
 *   Enter n: 1 3 5 7 9 11 13 15 17 19 
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    for (int i = 1; i <= n; i += 2) {
        cout << i << " ";
    }
    cout << endl;
    return 0;
}

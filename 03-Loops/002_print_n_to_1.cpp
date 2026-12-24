/*
 * Program : Print numbers from n down to 1
 * Concept : while loop with decrement
 *
 * Sample Input:
 *   10
 * Sample Output:
 *   Enter n: 10 9 8 7 6 5 4 3 2 1 
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;
    while (n >= 1) {
        cout << n << " ";
        n--;
    }
    cout << endl;
    return 0;
}

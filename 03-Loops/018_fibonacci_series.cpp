/*
 * Program : Print Fibonacci series up to n terms
 * Concept : Two previous terms in loop
 *
 * Sample Input:
 *   10
 * Sample Output:
 *   Enter number of terms: 0 1 1 2 3 5 8 13 21 34 
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of terms: ";
    cin >> n;
    long long first = 0, second = 1;
    for (int i = 1; i <= n; i++) {
        cout << first << " ";
        long long next = first + second;
        first = second;
        second = next;
    }
    cout << endl;
    return 0;
}

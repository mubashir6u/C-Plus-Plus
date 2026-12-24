/*
 * Program : Print Fibonacci series using recursion
 * Concept : Recursive function called in a loop
 *
 * Sample Input:
 *   10
 * Sample Output:
 *   Enter number of terms: Fibonacci series: 0 1 1 2 3 5 8 13 21 34 
 */

#include <iostream>
using namespace std;

int fibonacci(int n) {
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int terms;
    cout << "Enter number of terms: ";
    cin >> terms;
    cout << "Fibonacci series: ";
    for (int i = 0; i < terms; i++) {
        cout << fibonacci(i) << " ";
    }
    cout << endl;
    return 0;
}

/*
 * Program : Find factorial using recursion
 * Concept : Recursive function with base case
 *
 * Sample Input:
 *   7
 * Sample Output:
 *   Enter a number: Factorial of 7 = 5040
 */

#include <iostream>
using namespace std;

long long factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    cout << "Factorial of " << number << " = " << factorial(number) << endl;
    return 0;
}

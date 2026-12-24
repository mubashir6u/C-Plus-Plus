/*
 * Program : Find factorial using a function
 * Concept : Function with loop inside
 *
 * Sample Input:
 *   6
 * Sample Output:
 *   Enter a number: Factorial of 6 = 720
 */

#include <iostream>
using namespace std;

long long factorial(int n) {
    long long result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    cout << "Factorial of " << number << " = " << factorial(number) << endl;
    return 0;
}

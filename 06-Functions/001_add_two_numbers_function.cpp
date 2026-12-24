/*
 * Program : Add two numbers using a function
 * Concept : User-defined function with parameters and return value
 *
 * Sample Input:
 *   25 40
 * Sample Output:
 *   Enter two numbers: Sum = 65
 */

#include <iostream>
using namespace std;

int add(int a, int b) {
    return a + b;
}

int main() {
    int first, second;
    cout << "Enter two numbers: ";
    cin >> first >> second;
    cout << "Sum = " << add(first, second) << endl;
    return 0;
}

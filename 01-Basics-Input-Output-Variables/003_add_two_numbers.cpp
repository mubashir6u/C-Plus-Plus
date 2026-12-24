/*
 * Program : Add two numbers entered by the user
 * Concept : cin input and variables
 *
 * Sample Input:
 *   25 40
 * Sample Output:
 *   Enter two numbers: Sum = 65
 */

#include <iostream>
using namespace std;

int main() {
    int first, second;
    cout << "Enter two numbers: ";
    cin >> first >> second;
    int sum = first + second;
    cout << "Sum = " << sum << endl;
    return 0;
}

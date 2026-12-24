/*
 * Program : Check even or odd using ternary operator
 * Concept : Ternary operator returning a string
 *
 * Sample Input:
 *   17
 * Sample Output:
 *   Enter a number: 17 is Odd
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    string result = (number % 2 == 0) ? "Even" : "Odd";
    cout << number << " is " << result << endl;
    return 0;
}

/*
 * Program : Reverse a number using a function
 * Concept : Function returning reversed number
 *
 * Sample Input:
 *   12345
 * Sample Output:
 *   Enter a number: Reversed number = 54321
 */

#include <iostream>
using namespace std;

int reverseNumber(int n) {
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }
    return reversed;
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    cout << "Reversed number = " << reverseNumber(number) << endl;
    return 0;
}

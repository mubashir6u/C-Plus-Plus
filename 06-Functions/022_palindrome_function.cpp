/*
 * Program : Check palindrome using a function
 * Concept : Reusing reverse logic inside a function
 *
 * Sample Input:
 *   1221
 * Sample Output:
 *   Enter a number: 1221 is a palindrome.
 */

#include <iostream>
using namespace std;

bool isPalindrome(int n) {
    int original = n;
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }
    return original == reversed;
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    if (isPalindrome(number)) {
        cout << number << " is a palindrome." << endl;
    } else {
        cout << number << " is not a palindrome." << endl;
    }
    return 0;
}

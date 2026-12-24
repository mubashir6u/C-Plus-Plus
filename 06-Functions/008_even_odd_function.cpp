/*
 * Program : Check even or odd using a function
 * Concept : bool function with modulus
 *
 * Sample Input:
 *   17
 * Sample Output:
 *   Enter a number: 17 is odd.
 */

#include <iostream>
using namespace std;

bool isEven(int n) {
    return n % 2 == 0;
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    if (isEven(number)) {
        cout << number << " is even." << endl;
    } else {
        cout << number << " is odd." << endl;
    }
    return 0;
}

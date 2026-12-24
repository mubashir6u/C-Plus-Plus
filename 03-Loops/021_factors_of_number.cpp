/*
 * Program : Print all factors of a number
 * Concept : Loop checking divisibility
 *
 * Sample Input:
 *   36
 * Sample Output:
 *   Enter a number: Factors of 36: 1 2 3 4 6 9 12 18 36 
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    cout << "Factors of " << number << ": ";
    for (int i = 1; i <= number; i++) {
        if (number % i == 0) {
            cout << i << " ";
        }
    }
    cout << endl;
    return 0;
}

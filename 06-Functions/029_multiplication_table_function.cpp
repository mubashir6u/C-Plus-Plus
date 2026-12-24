/*
 * Program : Print multiplication table using a function
 * Concept : void function printing a table
 *
 * Sample Input:
 *   7
 * Sample Output:
 *   Enter a number: 7 x 1 = 7
 *   7 x 2 = 14
 *   7 x 3 = 21
 *   7 x 4 = 28
 *   7 x 5 = 35
 *   7 x 6 = 42
 *   7 x 7 = 49
 *   7 x 8 = 56
 *   7 x 9 = 63
 *   7 x 10 = 70
 */

#include <iostream>
using namespace std;

void printTable(int n) {
    for (int i = 1; i <= 10; i++) {
        cout << n << " x " << i << " = " << n * i << endl;
    }
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    printTable(number);
    return 0;
}

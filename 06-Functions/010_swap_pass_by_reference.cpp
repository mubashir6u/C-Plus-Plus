/*
 * Program : Swap two numbers using pass by reference
 * Concept : Reference parameters modify original variables
 *
 * Sample Input:
 *   10 20
 * Sample Output:
 *   Enter two numbers: Before swap: first = 10, second = 20
 *   After swap : first = 20, second = 10
 */

#include <iostream>
using namespace std;

void swapNumbers(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int first, second;
    cout << "Enter two numbers: ";
    cin >> first >> second;
    cout << "Before swap: first = " << first << ", second = " << second << endl;
    swapNumbers(first, second);
    cout << "After swap : first = " << first << ", second = " << second << endl;
    return 0;
}

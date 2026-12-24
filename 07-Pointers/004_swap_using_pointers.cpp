/*
 * Program : Swap two numbers using pointers
 * Concept : Pass by pointer to a function
 *
 * Sample Input:
 *   15 28
 * Sample Output:
 *   Enter two numbers: Before swap: x = 15, y = 28
 *   After swap : x = 28, y = 15
 */

#include <iostream>
using namespace std;

void swapNumbers(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;

    cout << "Before swap: x = " << x << ", y = " << y << endl;
    swapNumbers(&x, &y);
    cout << "After swap : x = " << x << ", y = " << y << endl;
    return 0;
}

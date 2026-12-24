/*
 * Program : Function that returns pointer to the larger number
 * Concept : Returning an address from a function
 *
 * Sample Input:
 *   35 72
 * Sample Output:
 *   Enter two numbers: Larger number = 72
 *   It is the second number.
 */

#include <iostream>
using namespace std;

int* larger(int* a, int* b) {
    if (*a > *b) {
        return a;
    }
    return b;
}

int main() {
    int x, y;
    cout << "Enter two numbers: ";
    cin >> x >> y;

    int* result = larger(&x, &y);
    cout << "Larger number = " << *result << endl;
    cout << "It is the " << (result == &x ? "first" : "second")
         << " number." << endl;
    return 0;
}

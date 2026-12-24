/*
 * Program : Pointer to const and const pointer
 * Concept : const protects the value or the pointer itself
 *
 * Sample Output:
 *   Through pointer to const: 100
 *   After moving pointer    : 200
 *   First after change      : 150
 *   Second unchanged        : 200
 */

#include <iostream>
using namespace std;

int main() {
    int first = 100;
    int second = 200;

    const int* ptrToConst = &first;  // value cannot change through it
    cout << "Through pointer to const: " << *ptrToConst << endl;
    ptrToConst = &second;            // but pointer can move
    cout << "After moving pointer    : " << *ptrToConst << endl;

    int* const constPtr = &first;    // pointer cannot move
    *constPtr = 150;                 // but value can change
    cout << "First after change      : " << first << endl;
    cout << "Second unchanged        : " << second << endl;
    return 0;
}

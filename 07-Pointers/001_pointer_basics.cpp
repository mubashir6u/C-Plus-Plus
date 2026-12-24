/*
 * Program : Store and read a value through a pointer
 * Concept : Pointer declaration, address-of (&) and dereference (*) operators
 *
 * Sample Input:
 *   42
 * Sample Output:
 *   Enter a number: Value of number        : 42
 *   Value through pointer  : 42
 *   Pointer points to number: Yes
 */

#include <iostream>
using namespace std;

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;

    int* ptr = &number;   // ptr stores the address of number

    cout << "Value of number        : " << number << endl;
    cout << "Value through pointer  : " << *ptr << endl;
    cout << "Pointer points to number: "
         << (ptr == &number ? "Yes" : "No") << endl;
    return 0;
}

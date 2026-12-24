/*
 * Program : Move a pointer through an array
 * Concept : Pointer arithmetic with ++ and --
 *
 * Sample Output:
 *   First element : 10
 *   Second element: 20
 *   Fourth element: 40
 *   Third element : 30
 *   Distance from start: 2 element(s)
 */

#include <iostream>
using namespace std;

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int* ptr = arr;   // points to arr[0]

    cout << "First element : " << *ptr << endl;
    ptr++;
    cout << "Second element: " << *ptr << endl;
    ptr += 2;
    cout << "Fourth element: " << *ptr << endl;
    ptr--;
    cout << "Third element : " << *ptr << endl;
    cout << "Distance from start: " << ptr - arr << " element(s)" << endl;
    return 0;
}

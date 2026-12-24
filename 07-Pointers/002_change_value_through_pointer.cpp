/*
 * Program : Change a variable's value through a pointer
 * Concept : Writing through a dereferenced pointer
 *
 * Sample Input:
 *   10 99
 * Sample Output:
 *   Enter marks: Marks before change: 10
 *   Enter new marks: Marks after change : 99
 */

#include <iostream>
using namespace std;

int main() {
    int marks;
    cout << "Enter marks: ";
    cin >> marks;

    int* ptr = &marks;
    cout << "Marks before change: " << marks << endl;

    cout << "Enter new marks: ";
    cin >> *ptr;   // input is stored directly into marks

    cout << "Marks after change : " << marks << endl;
    return 0;
}

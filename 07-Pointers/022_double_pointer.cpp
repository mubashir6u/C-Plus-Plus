/*
 * Program : Change a value through a double pointer
 * Concept : Pointer to pointer (**)
 *
 * Sample Input:
 *   50 75
 * Sample Output:
 *   Enter a value: Value through pointer       : 50
 *   Value through double pointer: 50
 *   Enter new value: Updated value: 75
 */

#include <iostream>
using namespace std;

int main() {
    int value;
    cout << "Enter a value: ";
    cin >> value;

    int* ptr = &value;
    int** doublePtr = &ptr;

    cout << "Value through pointer       : " << *ptr << endl;
    cout << "Value through double pointer: " << **doublePtr << endl;

    cout << "Enter new value: ";
    cin >> **doublePtr;

    cout << "Updated value: " << value << endl;
    return 0;
}

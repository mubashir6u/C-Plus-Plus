/*
 * Program : Create a variable dynamically with new and delete
 * Concept : Dynamic memory allocation for a single value
 *
 * Sample Input:
 *   2026
 * Sample Output:
 *   Enter a year: You entered: 2026
 *   Next year  : 2027
 *   Memory freed successfully.
 */

#include <iostream>
using namespace std;

int main() {
    int* year = new int;   // memory allocated at run time

    cout << "Enter a year: ";
    cin >> *year;
    cout << "You entered: " << *year << endl;

    *year = *year + 1;
    cout << "Next year  : " << *year << endl;

    delete year;           // free the memory
    year = nullptr;
    cout << "Memory freed successfully." << endl;
    return 0;
}

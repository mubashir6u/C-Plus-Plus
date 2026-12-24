/*
 * Program : Demonstrate union shared memory
 * Concept : union members share same memory
 *
 * Sample Output:
 *   Size of union = 4 bytes
 *   After storing int 65:
 *     intValue  = 65
 *     charValue = A (same memory, ASCII 65)
 *   After storing float 3.5:
 *     floatValue = 3.5
 *     intValue   = 1080033280 (overwritten, shared memory)
 */

#include <iostream>
using namespace std;

union Data {
    int intValue;
    float floatValue;
    char charValue;
};

int main() {
    Data d;
    cout << "Size of union = " << sizeof(d) << " bytes" << endl;

    d.intValue = 65;
    cout << "After storing int 65:" << endl;
    cout << "  intValue  = " << d.intValue << endl;
    cout << "  charValue = " << d.charValue << " (same memory, ASCII 65)" << endl;

    d.floatValue = 3.5f;
    cout << "After storing float 3.5:" << endl;
    cout << "  floatValue = " << d.floatValue << endl;
    cout << "  intValue   = " << d.intValue << " (overwritten, shared memory)" << endl;
    return 0;
}

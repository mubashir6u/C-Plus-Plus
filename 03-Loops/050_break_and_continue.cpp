/*
 * Program : Demonstrate break and continue statements
 * Concept : continue skips, break stops the loop
 *
 * Sample Output:
 *   Numbers 1 to 20, skipping multiples of 3, stopping after 16:
 *   1 2 4 5 7 8 10 11 13 14 16 
 */

#include <iostream>
using namespace std;

int main() {
    cout << "Numbers 1 to 20, skipping multiples of 3, stopping after 16:"
         << endl;
    for (int i = 1; i <= 20; i++) {
        if (i > 16) {
            break;
        }
        if (i % 3 == 0) {
            continue;
        }
        cout << i << " ";
    }
    cout << endl;
    return 0;
}

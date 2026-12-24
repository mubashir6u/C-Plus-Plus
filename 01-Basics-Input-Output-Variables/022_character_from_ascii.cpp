/*
 * Program : Find character from ASCII code
 * Concept : int to char conversion
 *
 * Sample Input:
 *   97
 * Sample Output:
 *   Enter ASCII code: Character for code 97 = 'a'
 */

#include <iostream>
using namespace std;

int main() {
    int code;
    cout << "Enter ASCII code: ";
    cin >> code;
    cout << "Character for code " << code << " = '" << char(code) << "'" << endl;
    return 0;
}

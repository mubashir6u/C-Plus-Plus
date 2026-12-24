/*
 * Program : Check vowel or consonant using switch
 * Concept : Fall-through cases in switch
 *
 * Sample Input:
 *   o
 * Sample Output:
 *   Enter an alphabet: o is a vowel.
 */

#include <iostream>
using namespace std;

int main() {
    char ch;
    cout << "Enter an alphabet: ";
    cin >> ch;
    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            cout << ch << " is a vowel." << endl;
            break;
        default:
            cout << ch << " is a consonant." << endl;
    }
    return 0;
}

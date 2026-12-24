/*
 * Program : Count vowels in a string using a pointer
 * Concept : Checking each character through a pointer
 *
 * Sample Input:
 *   Education
 * Sample Output:
 *   Enter a word: Vowels in "Education" = 5
 */

#include <iostream>
using namespace std;

int main() {
    char text[100];
    cout << "Enter a word: ";
    cin >> text;

    int vowels = 0;
    for (char* ptr = text; *ptr != '\0'; ptr++) {
        char ch = *ptr;
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            vowels++;
        }
    }

    cout << "Vowels in \"" << text << "\" = " << vowels << endl;
    return 0;
}

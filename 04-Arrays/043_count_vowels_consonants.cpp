/*
 * Program : Count vowels and consonants in a string
 * Concept : Character checking in loop
 *
 * Sample Input:
 *   Education
 * Sample Output:
 *   Enter a string (without spaces): Vowels     = 5
 *   Consonants = 4
 */

#include <iostream>
using namespace std;

int main() {
    char str[100];
    cout << "Enter a string (without spaces): ";
    cin >> str;
    int vowels = 0, consonants = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = str[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            vowels++;
        } else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            consonants++;
        }
    }
    cout << "Vowels     = " << vowels << endl;
    cout << "Consonants = " << consonants << endl;
    return 0;
}

/*
 * Program : Count vowels in a string using a function
 * Concept : String as function parameter
 *
 * Sample Input:
 *   Programming
 * Sample Output:
 *   Enter a word: Number of vowels = 3
 */

#include <iostream>
#include <string>
using namespace std;

int countVowels(string text) {
    int count = 0;
    for (int i = 0; i < (int)text.length(); i++) {
        char ch = text[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            count++;
        }
    }
    return count;
}

int main() {
    string word;
    cout << "Enter a word: ";
    cin >> word;
    cout << "Number of vowels = " << countVowels(word) << endl;
    return 0;
}

/*
 * Program : Count words in a sentence
 * Concept : getline input and space counting
 *
 * Sample Input:
 *   C++ is a powerful programming language
 * Sample Output:
 *   Enter a sentence: Number of words = 6
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    string sentence;
    cout << "Enter a sentence: ";
    getline(cin, sentence);
    int words = 0;
    bool inWord = false;
    for (int i = 0; i < (int)sentence.length(); i++) {
        if (sentence[i] != ' ' && !inWord) {
            words++;
            inWord = true;
        } else if (sentence[i] == ' ') {
            inWord = false;
        }
    }
    cout << "Number of words = " << words << endl;
    return 0;
}

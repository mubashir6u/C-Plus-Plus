/*
 * Program : Number guessing game with limited attempts
 * Concept : for loop with break on correct guess
 *
 * Sample Input:
 *   3
 *   9
 *   7
 * Sample Output:
 *   Guess the secret number between 1 and 10.
 *   Attempt 1: Too low.
 *   Attempt 2: Too high.
 *   Attempt 3: Correct! You guessed it in 3 attempt(s).
 */

#include <iostream>
using namespace std;

int main() {
    const int secret = 7;
    const int maxAttempts = 5;
    bool guessed = false;
    cout << "Guess the secret number between 1 and 10." << endl;
    for (int attempt = 1; attempt <= maxAttempts; attempt++) {
        int guess;
        cout << "Attempt " << attempt << ": ";
        cin >> guess;
        if (guess == secret) {
            cout << "Correct! You guessed it in " << attempt
                 << " attempt(s)." << endl;
            guessed = true;
            break;
        } else if (guess < secret) {
            cout << "Too low." << endl;
        } else {
            cout << "Too high." << endl;
        }
    }
    if (!guessed) {
        cout << "Sorry, the secret number was " << secret << "." << endl;
    }
    return 0;
}

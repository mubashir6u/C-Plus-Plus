/*
 * Program : Check eligibility to vote
 * Concept : Simple if-else condition
 *
 * Sample Input:
 *   21
 * Sample Output:
 *   Enter your age: You are eligible to vote.
 */

#include <iostream>
using namespace std;

int main() {
    int age;
    cout << "Enter your age: ";
    cin >> age;
    if (age >= 18) {
        cout << "You are eligible to vote." << endl;
    } else {
        cout << "You are not eligible to vote yet." << endl;
        cout << "Wait for " << 18 - age << " more year(s)." << endl;
    }
    return 0;
}

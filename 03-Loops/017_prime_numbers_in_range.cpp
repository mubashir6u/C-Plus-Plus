/*
 * Program : Print prime numbers between two numbers
 * Concept : Nested loops
 *
 * Sample Input:
 *   10 50
 * Sample Output:
 *   Enter start and end of range: Prime numbers between 10 and 50: 11 13 17 19 23 29 31 37 41 43 47 
 */

#include <iostream>
using namespace std;

int main() {
    int start, end;
    cout << "Enter start and end of range: ";
    cin >> start >> end;
    cout << "Prime numbers between " << start << " and " << end << ": ";
    for (int num = start; num <= end; num++) {
        bool isPrime = num >= 2;
        for (int i = 2; i <= num / 2; i++) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }
        if (isPrime) {
            cout << num << " ";
        }
    }
    cout << endl;
    return 0;
}

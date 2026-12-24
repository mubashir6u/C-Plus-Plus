/*
 * Program : Find largest and smallest of n numbers
 * Concept : Tracking max/min inside loop, no array
 *
 * Sample Input:
 *   6
 *   45 12 89 33 67 5
 * Sample Output:
 *   How many numbers? Enter number 1: Enter number 2: Enter number 3: Enter number 4: Enter number 5: Enter number 6: Largest  = 89
 *   Smallest = 5
 */

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "How many numbers? ";
    cin >> n;
    int largest, smallest;
    cout << "Enter number 1: ";
    cin >> largest;
    smallest = largest;
    for (int i = 2; i <= n; i++) {
        int value;
        cout << "Enter number " << i << ": ";
        cin >> value;
        if (value > largest) {
            largest = value;
        }
        if (value < smallest) {
            smallest = value;
        }
    }
    cout << "Largest  = " << largest << endl;
    cout << "Smallest = " << smallest << endl;
    return 0;
}

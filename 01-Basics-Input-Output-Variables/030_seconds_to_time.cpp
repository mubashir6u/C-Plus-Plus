/*
 * Program : Convert seconds into hours, minutes and seconds
 * Concept : Integer division and modulus
 *
 * Sample Input:
 *   7384
 * Sample Output:
 *   Enter total seconds: 7384 seconds = 2 hour(s), 3 minute(s) and 4 second(s)
 */

#include <iostream>
using namespace std;

int main() {
    int totalSeconds;
    cout << "Enter total seconds: ";
    cin >> totalSeconds;
    int hours = totalSeconds / 3600;
    int remaining = totalSeconds % 3600;
    int minutes = remaining / 60;
    int seconds = remaining % 60;
    cout << totalSeconds << " seconds = " << hours << " hour(s), "
         << minutes << " minute(s) and " << seconds << " second(s)" << endl;
    return 0;
}

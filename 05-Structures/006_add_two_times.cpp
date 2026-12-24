/*
 * Program : Add two time values
 * Concept : struct arithmetic with carry
 *
 * Sample Input:
 *   2 45 30 1 30 45
 * Sample Output:
 *   Enter first time (h m s): Enter second time (h m s): Total time = 4h 16m 15s
 */

#include <iostream>
using namespace std;

struct Time {
    int hours;
    int minutes;
    int seconds;
};

int main() {
    Time t1, t2, sum;
    cout << "Enter first time (h m s): ";
    cin >> t1.hours >> t1.minutes >> t1.seconds;
    cout << "Enter second time (h m s): ";
    cin >> t2.hours >> t2.minutes >> t2.seconds;

    sum.seconds = t1.seconds + t2.seconds;
    sum.minutes = t1.minutes + t2.minutes + sum.seconds / 60;
    sum.seconds = sum.seconds % 60;
    sum.hours = t1.hours + t2.hours + sum.minutes / 60;
    sum.minutes = sum.minutes % 60;

    cout << "Total time = " << sum.hours << "h " << sum.minutes
         << "m " << sum.seconds << "s" << endl;
    return 0;
}

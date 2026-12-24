/*
 * Program : Pass structures to a function and return a structure
 * Concept : struct as function parameter and return type
 *
 * Sample Input:
 *   1 50 2 30
 * Sample Output:
 *   Enter first time (hours minutes): Enter second time (hours minutes): Total time = 4 hours and 20 minutes
 */

#include <iostream>
using namespace std;

struct Time {
    int hours;
    int minutes;
};

// Takes two Time structures and returns their sum as a Time structure
Time addTime(Time a, Time b) {
    Time result;
    result.minutes = a.minutes + b.minutes;
    result.hours = a.hours + b.hours + result.minutes / 60;
    result.minutes = result.minutes % 60;
    return result;
}

void displayTime(Time t) {
    cout << t.hours << " hours and " << t.minutes << " minutes" << endl;
}

int main() {
    Time t1, t2;
    cout << "Enter first time (hours minutes): ";
    cin >> t1.hours >> t1.minutes;
    cout << "Enter second time (hours minutes): ";
    cin >> t2.hours >> t2.minutes;

    Time total = addTime(t1, t2);
    cout << "Total time = ";
    displayTime(total);
    return 0;
}

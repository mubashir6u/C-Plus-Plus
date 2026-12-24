/*
 * Program : Convert days into years, weeks and days
 * Concept : Integer division and modulus
 *
 * Sample Input:
 *   800
 * Sample Output:
 *   Enter number of days: 800 days = 2 year(s), 10 week(s) and 0 day(s)
 */

#include <iostream>
using namespace std;

int main() {
    int totalDays;
    cout << "Enter number of days: ";
    cin >> totalDays;
    int years = totalDays / 365;
    int remaining = totalDays % 365;
    int weeks = remaining / 7;
    int days = remaining % 7;
    cout << totalDays << " days = " << years << " year(s), "
         << weeks << " week(s) and " << days << " day(s)" << endl;
    return 0;
}

/*
 * Program : Print leap years in a range using a function
 * Concept : Reusing a bool function in a loop
 *
 * Sample Input:
 *   2000 2030
 * Sample Output:
 *   Enter start and end year: Leap years: 2000 2004 2008 2012 2016 2020 2024 2028 
 */

#include <iostream>
using namespace std;

bool isLeapYear(int year) {
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}

int main() {
    int start, end;
    cout << "Enter start and end year: ";
    cin >> start >> end;
    cout << "Leap years: ";
    for (int year = start; year <= end; year++) {
        if (isLeapYear(year)) {
            cout << year << " ";
        }
    }
    cout << endl;
    return 0;
}

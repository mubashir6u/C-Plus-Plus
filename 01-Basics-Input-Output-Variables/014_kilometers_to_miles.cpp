/*
 * Program : Convert kilometers to miles
 * Concept : Unit conversion
 *
 * Sample Input:
 *   10
 * Sample Output:
 *   Enter distance in kilometers: 10 km = 6.21371 miles
 */

#include <iostream>
using namespace std;

int main() {
    double km;
    cout << "Enter distance in kilometers: ";
    cin >> km;
    double miles = km * 0.621371;
    cout << km << " km = " << miles << " miles" << endl;
    return 0;
}

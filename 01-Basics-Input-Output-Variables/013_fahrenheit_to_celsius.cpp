/*
 * Program : Convert Fahrenheit to Celsius
 * Concept : Temperature conversion formula
 *
 * Sample Input:
 *   98.6
 * Sample Output:
 *   Enter temperature in Fahrenheit: 98.6 F = 37 C
 */

#include <iostream>
using namespace std;

int main() {
    double fahrenheit;
    cout << "Enter temperature in Fahrenheit: ";
    cin >> fahrenheit;
    double celsius = (fahrenheit - 32) * 5.0 / 9.0;
    cout << fahrenheit << " F = " << celsius << " C" << endl;
    return 0;
}

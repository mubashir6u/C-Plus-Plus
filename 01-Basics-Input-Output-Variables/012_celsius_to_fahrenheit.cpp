/*
 * Program : Convert Celsius to Fahrenheit
 * Concept : Temperature conversion formula
 *
 * Sample Input:
 *   37
 * Sample Output:
 *   Enter temperature in Celsius: 37 C = 98.6 F
 */

#include <iostream>
using namespace std;

int main() {
    double celsius;
    cout << "Enter temperature in Celsius: ";
    cin >> celsius;
    double fahrenheit = (celsius * 9.0 / 5.0) + 32;
    cout << celsius << " C = " << fahrenheit << " F" << endl;
    return 0;
}

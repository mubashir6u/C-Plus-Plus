/*
 * Program : Temperature conversion using functions
 * Concept : Two conversion functions
 *
 * Sample Input:
 *   37
 * Sample Output:
 *   Enter temperature in Celsius: 37 C = 98.6 F
 *   98.6 F = 37 C
 */

#include <iostream>
using namespace std;

double celsiusToFahrenheit(double celsius) {
    return (celsius * 9.0 / 5.0) + 32;
}

double fahrenheitToCelsius(double fahrenheit) {
    return (fahrenheit - 32) * 5.0 / 9.0;
}

int main() {
    double celsius;
    cout << "Enter temperature in Celsius: ";
    cin >> celsius;
    double fahrenheit = celsiusToFahrenheit(celsius);
    cout << celsius << " C = " << fahrenheit << " F" << endl;
    cout << fahrenheit << " F = " << fahrenheitToCelsius(fahrenheit)
         << " C" << endl;
    return 0;
}

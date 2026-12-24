/*
 * Program : Categorize weather from temperature
 * Concept : Range checks with if-else if ladder
 *
 * Sample Input:
 *   38
 * Sample Output:
 *   Enter temperature in Celsius: Very hot weather.
 */

#include <iostream>
using namespace std;

int main() {
    double temperature;
    cout << "Enter temperature in Celsius: ";
    cin >> temperature;
    if (temperature < 0) {
        cout << "Freezing cold weather." << endl;
    } else if (temperature < 15) {
        cout << "Cold weather." << endl;
    } else if (temperature < 25) {
        cout << "Pleasant weather." << endl;
    } else if (temperature < 35) {
        cout << "Warm weather." << endl;
    } else {
        cout << "Very hot weather." << endl;
    }
    return 0;
}

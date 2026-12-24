/*
 * Program : Unit conversion menu using switch
 * Concept : Menu-driven conversion with switch-case
 *
 * Sample Input:
 *   1
 *   10
 * Sample Output:
 *   1. Kilometers to Miles
 *   2. Celsius to Fahrenheit
 *   3. Kilograms to Pounds
 *   Enter your choice: Enter kilometers: 10 km = 6.21371 miles
 */

#include <iostream>
using namespace std;

int main() {
    int choice;
    cout << "1. Kilometers to Miles" << endl;
    cout << "2. Celsius to Fahrenheit" << endl;
    cout << "3. Kilograms to Pounds" << endl;
    cout << "Enter your choice: ";
    cin >> choice;
    switch (choice) {
        case 1: {
            double km;
            cout << "Enter kilometers: ";
            cin >> km;
            cout << km << " km = " << km * 0.621371 << " miles" << endl;
            break;
        }
        case 2: {
            double celsius;
            cout << "Enter Celsius: ";
            cin >> celsius;
            cout << celsius << " C = " << (celsius * 9.0 / 5.0) + 32 << " F" << endl;
            break;
        }
        case 3: {
            double kg;
            cout << "Enter kilograms: ";
            cin >> kg;
            cout << kg << " kg = " << kg * 2.20462 << " pounds" << endl;
            break;
        }
        default:
            cout << "Invalid choice." << endl;
    }
    return 0;
}

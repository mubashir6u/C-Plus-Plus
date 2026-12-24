/*
 * Program : Calculate BMI and its health category
 * Concept : Range checks with if-else if ladder
 *
 * Sample Input:
 *   70 1.75
 * Sample Output:
 *   Enter weight (kg) and height (m): Your BMI is 22.8571
 *   Category: Normal weight
 */

#include <iostream>
using namespace std;

int main() {
    double weight, height;
    cout << "Enter weight (kg) and height (m): ";
    cin >> weight >> height;
    double bmi = weight / (height * height);
    cout << "Your BMI is " << bmi << endl;
    if (bmi < 18.5) {
        cout << "Category: Underweight" << endl;
    } else if (bmi < 25) {
        cout << "Category: Normal weight" << endl;
    } else if (bmi < 30) {
        cout << "Category: Overweight" << endl;
    } else {
        cout << "Category: Obese" << endl;
    }
    return 0;
}

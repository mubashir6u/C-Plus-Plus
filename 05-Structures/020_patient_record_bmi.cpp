/*
 * Program : Patient record with BMI calculation
 * Concept : struct with health calculation
 *
 * Sample Input:
 *   Ahmed 34 72 1.75
 * Sample Output:
 *   Enter name, age, weight (kg) and height (m): 
 *   Patient: Ahmed, Age 34
 *   BMI = 23.5102
 *   Category: Normal
 */

#include <iostream>
#include <string>
using namespace std;

struct Patient {
    string name;
    int age;
    double weightKg;
    double heightM;
};

int main() {
    Patient p;
    cout << "Enter name, age, weight (kg) and height (m): ";
    cin >> p.name >> p.age >> p.weightKg >> p.heightM;

    double bmi = p.weightKg / (p.heightM * p.heightM);
    cout << "\nPatient: " << p.name << ", Age " << p.age << endl;
    cout << "BMI = " << bmi << endl;
    if (bmi < 18.5) {
        cout << "Category: Underweight" << endl;
    } else if (bmi < 25) {
        cout << "Category: Normal" << endl;
    } else if (bmi < 30) {
        cout << "Category: Overweight" << endl;
    } else {
        cout << "Category: Obese" << endl;
    }
    return 0;
}

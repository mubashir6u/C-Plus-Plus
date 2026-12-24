/*
 * Program : Menu program using functions
 * Concept : Combining functions with switch menu
 *
 * Sample Input:
 *   2
 *   12 8
 * Sample Output:
 *   1. Area of circle
 *   2. Area of rectangle
 *   3. Factorial
 *   4. Prime check
 *   Enter your choice: Enter length and width: Area = 96
 */

#include <iostream>
using namespace std;

double areaOfCircle(double radius) {
    return 3.14159 * radius * radius;
}

double areaOfRectangle(double length, double width) {
    return length * width;
}

long long factorial(int n) {
    long long result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

bool isPrime(int n) {
    if (n < 2) {
        return false;
    }
    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int choice;
    cout << "1. Area of circle" << endl;
    cout << "2. Area of rectangle" << endl;
    cout << "3. Factorial" << endl;
    cout << "4. Prime check" << endl;
    cout << "Enter your choice: ";
    cin >> choice;
    switch (choice) {
        case 1: {
            double radius;
            cout << "Enter radius: ";
            cin >> radius;
            cout << "Area = " << areaOfCircle(radius) << endl;
            break;
        }
        case 2: {
            double length, width;
            cout << "Enter length and width: ";
            cin >> length >> width;
            cout << "Area = " << areaOfRectangle(length, width) << endl;
            break;
        }
        case 3: {
            int number;
            cout << "Enter a number: ";
            cin >> number;
            cout << "Factorial = " << factorial(number) << endl;
            break;
        }
        case 4: {
            int number;
            cout << "Enter a number: ";
            cin >> number;
            cout << number << (isPrime(number) ? " is prime." : " is not prime.")
                 << endl;
            break;
        }
        default:
            cout << "Invalid choice." << endl;
    }
    return 0;
}

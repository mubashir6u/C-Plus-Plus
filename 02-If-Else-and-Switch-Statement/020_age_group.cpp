/*
 * Program : Find the age group of a person
 * Concept : Range checks with if-else if ladder
 *
 * Sample Input:
 *   16
 * Sample Output:
 *   Enter age: Age group: Teenager
 */

#include <iostream>
using namespace std;

int main() {
    int age;
    cout << "Enter age: ";
    cin >> age;
    if (age < 13) {
        cout << "Age group: Child" << endl;
    } else if (age < 20) {
        cout << "Age group: Teenager" << endl;
    } else if (age < 60) {
        cout << "Age group: Adult" << endl;
    } else {
        cout << "Age group: Senior citizen" << endl;
    }
    return 0;
}

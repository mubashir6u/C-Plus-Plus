/*
 * Program : Calculator using a function pointer
 * Concept : Pointer to function selected by user choice
 *
 * Sample Input:
 *   1 40 15
 * Sample Output:
 *   Choose operation (1=Add, 2=Subtract, 3=Multiply): Enter two numbers: Result = 55
 */

#include <iostream>
using namespace std;

int add(int a, int b) { return a + b; }
int subtract(int a, int b) { return a - b; }
int multiply(int a, int b) { return a * b; }

int main() {
    int choice, x, y;
    cout << "Choose operation (1=Add, 2=Subtract, 3=Multiply): ";
    cin >> choice;
    cout << "Enter two numbers: ";
    cin >> x >> y;

    int (*operation)(int, int) = nullptr;
    if (choice == 1) {
        operation = add;
    } else if (choice == 2) {
        operation = subtract;
    } else if (choice == 3) {
        operation = multiply;
    }

    if (operation != nullptr) {
        cout << "Result = " << operation(x, y) << endl;
    } else {
        cout << "Invalid choice." << endl;
    }
    return 0;
}

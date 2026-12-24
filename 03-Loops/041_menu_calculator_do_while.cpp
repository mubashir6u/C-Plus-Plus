/*
 * Program : Menu-driven calculator using do-while loop
 * Concept : do-while loop repeating until exit choice
 *
 * Sample Input:
 *   1
 *   10 20
 *   2
 *   50 15
 *   0
 * Sample Output:
 *   
 *   1. Add  2. Subtract  0. Exit
 *   Enter your choice: Enter two numbers: Sum = 30
 *   
 *   1. Add  2. Subtract  0. Exit
 *   Enter your choice: Enter two numbers: Difference = 35
 *   
 *   1. Add  2. Subtract  0. Exit
 *   Enter your choice: Goodbye!
 */

#include <iostream>
using namespace std;

int main() {
    int choice;
    do {
        cout << "\n1. Add  2. Subtract  0. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        if (choice == 1 || choice == 2) {
            double a, b;
            cout << "Enter two numbers: ";
            cin >> a >> b;
            if (choice == 1) {
                cout << "Sum = " << a + b << endl;
            } else {
                cout << "Difference = " << a - b << endl;
            }
        } else if (choice != 0) {
            cout << "Invalid choice." << endl;
        }
    } while (choice != 0);
    cout << "Goodbye!" << endl;
    return 0;
}

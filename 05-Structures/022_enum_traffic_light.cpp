/*
 * Program : Traffic light action using enum
 * Concept : enum values in if-else
 *
 * Sample Input:
 *   2
 * Sample Output:
 *   Enter light (1 = Red, 2 = Yellow, 3 = Green): GET READY - light is about to change.
 */

#include <iostream>
using namespace std;

enum TrafficLight { RED = 1, YELLOW, GREEN };

int main() {
    int choice;
    cout << "Enter light (1 = Red, 2 = Yellow, 3 = Green): ";
    cin >> choice;
    TrafficLight light = static_cast<TrafficLight>(choice);

    if (light == RED) {
        cout << "STOP - wait for green light." << endl;
    } else if (light == YELLOW) {
        cout << "GET READY - light is about to change." << endl;
    } else if (light == GREEN) {
        cout << "GO - you may proceed." << endl;
    } else {
        cout << "Invalid choice." << endl;
    }
    return 0;
}

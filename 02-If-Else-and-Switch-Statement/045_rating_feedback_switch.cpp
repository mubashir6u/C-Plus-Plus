/*
 * Program : Print feedback message from star rating using switch
 * Concept : switch-case on rating value
 *
 * Sample Input:
 *   4
 * Sample Output:
 *   Rate our service (1-5 stars): Very good! Thanks for your feedback.
 */

#include <iostream>
using namespace std;

int main() {
    int rating;
    cout << "Rate our service (1-5 stars): ";
    cin >> rating;
    switch (rating) {
        case 5: cout << "Excellent! Thank you for the 5-star rating." << endl; break;
        case 4: cout << "Very good! Thanks for your feedback." << endl; break;
        case 3: cout << "Average. We will try to improve." << endl; break;
        case 2: cout << "Below average. Sorry for the inconvenience." << endl; break;
        case 1: cout << "Poor. We apologize and will fix the issues." << endl; break;
        default: cout << "Invalid rating. Please enter 1 to 5." << endl;
    }
    return 0;
}

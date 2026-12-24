/*
 * Program : Student record with nested address structure
 * Concept : nested structure
 *
 * Sample Input:
 *   101 Ali Lahore Punjab 54000
 * Sample Output:
 *   Enter roll no and name: Enter city, province and postal code: 
 *   Ali (Roll No 101) lives in Lahore, Punjab - 54000
 */

#include <iostream>
#include <string>
using namespace std;

struct Address {
    string city;
    string province;
    int postalCode;
};

struct Student {
    int rollNo;
    string name;
    Address address;   // nested structure
};

int main() {
    Student s;
    cout << "Enter roll no and name: ";
    cin >> s.rollNo >> s.name;
    cout << "Enter city, province and postal code: ";
    cin >> s.address.city >> s.address.province >> s.address.postalCode;

    cout << "\n" << s.name << " (Roll No " << s.rollNo << ") lives in "
         << s.address.city << ", " << s.address.province
         << " - " << s.address.postalCode << endl;
    return 0;
}

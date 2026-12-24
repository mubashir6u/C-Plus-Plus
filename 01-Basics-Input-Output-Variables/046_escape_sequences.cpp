/*
 * Program : Use escape sequences in output
 * Concept : Escape sequences \n \t \" \\ \'
 *
 * Sample Output:
 *   Name:	Mubashir Hussain
 *   City:	Islamabad
 *   He said, "C++ is powerful."
 *   Path: C:\Programs\CPlusPlus
 *   It's a beautiful day.
 *   First line
 *   Second line
 *   Third line
 */

#include <iostream>
using namespace std;

int main() {
    cout << "Name:\tMubashir Hussain" << endl;
    cout << "City:\tIslamabad" << endl;
    cout << "He said, \"C++ is powerful.\"" << endl;
    cout << "Path: C:\\Programs\\CPlusPlus" << endl;
    cout << "It\'s a beautiful day." << endl;
    cout << "First line\nSecond line\nThird line" << endl;
    return 0;
}

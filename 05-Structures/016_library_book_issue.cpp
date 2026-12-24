/*
 * Program : Issue and return a library book
 * Concept : struct with status flag and member functions
 *
 * Sample Input:
 *   B201 DataStructures 7
 * Sample Output:
 *   Enter book ID and title: For how many days to issue? Book issued for 7 days.
 *   Book returned. Thank you!
 */

#include <iostream>
#include <string>
using namespace std;

struct LibraryBook {
    string bookId;
    string title;
    bool issued;

    void issueBook(int days) {
        if (!issued) {
            issued = true;
            cout << "Book issued for " << days << " days." << endl;
        } else {
            cout << "Book is already issued." << endl;
        }
    }
    void returnBook() {
        issued = false;
        cout << "Book returned. Thank you!" << endl;
    }
};

int main() {
    LibraryBook book;
    int days;
    cout << "Enter book ID and title: ";
    cin >> book.bookId >> book.title;
    book.issued = false;
    cout << "For how many days to issue? ";
    cin >> days;
    book.issueBook(days);
    book.returnBook();
    return 0;
}

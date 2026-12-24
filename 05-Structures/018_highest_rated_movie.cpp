/*
 * Program : Find the highest rated movie
 * Concept : array of structures with float comparison
 *
 * Sample Input:
 *   3
 *   Inception 8.8
 *   Interstellar 8.7
 *   Dangal 8.4
 * Sample Output:
 *   How many movies? Enter title and rating of movie 1: Enter title and rating of movie 2: Enter title and rating of movie 3: 
 *   Highest rated: Inception (8.8/10)
 */

#include <iostream>
#include <string>
using namespace std;

struct Movie {
    string title;
    float rating;
};

int main() {
    int n;
    cout << "How many movies? ";
    cin >> n;
    Movie movies[50];
    for (int i = 0; i < n; i++) {
        cout << "Enter title and rating of movie " << i + 1 << ": ";
        cin >> movies[i].title >> movies[i].rating;
    }
    int best = 0;
    for (int i = 1; i < n; i++) {
        if (movies[i].rating > movies[best].rating) {
            best = i;
        }
    }
    cout << "\nHighest rated: " << movies[best].title
         << " (" << movies[best].rating << "/10)" << endl;
    return 0;
}

/*
 * Program : Cricket player batting average and strike rate
 * Concept : struct with calculated statistics
 *
 * Sample Input:
 *   Babar 2500 50 1800
 * Sample Output:
 *   Enter player name, total runs, innings and balls faced: 
 *   Player       : Babar
 *   Batting avg  : 50
 *   Strike rate  : 138.889
 */

#include <iostream>
#include <string>
using namespace std;

struct Player {
    string name;
    int totalRuns;
    int innings;
    int ballsFaced;
};

int main() {
    Player p;
    cout << "Enter player name, total runs, innings and balls faced: ";
    cin >> p.name >> p.totalRuns >> p.innings >> p.ballsFaced;

    double average = double(p.totalRuns) / p.innings;
    double strikeRate = double(p.totalRuns) / p.ballsFaced * 100;
    cout << "\nPlayer       : " << p.name << endl;
    cout << "Batting avg  : " << average << endl;
    cout << "Strike rate  : " << strikeRate << endl;
    return 0;
}

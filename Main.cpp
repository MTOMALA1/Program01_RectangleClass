#include <iostream>
#include "Knight.h"
#include <string>

using namespace std;
int main()
{
    string playerName;

    cout << "Enter your Knight's name: "; // this is just to give the player an option of a name
    getline(cin, playerName);
    // cin >> playerName;

    Knight player(playerName, 100, 20);

    player.displayStats();

    player.takeDmg(30);

    player.lvlUP();

    player.displayStats();


    return 0;
}
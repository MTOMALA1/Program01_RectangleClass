#include "Knight.h"
#include <iostream>

using namespace std;

Knight::Knight(string characterName, int startingHealth, int startingAttack)
{
    name = characterName;
    HP = startingHealth;
    maxHP = startingHealth;
    attack = startingAttack;

}
void Knight::takeDmg(int damage)
{
    HP -= damage;

    if (HP < 0)
    {
        HP = 0;
    }
}
void Knight::heal(int amount)
{
    HP += amount;

    if (HP > maxHP)
    {
        HP = maxHP;
    }
}
void Knight::displayStats() const
{
    

   
    cout << "Knight Stats\n";
    cout << "Name: " << name << '\n';
    cout << "Health: " << HP << "/" << maxHP << '\n';
    cout << "Attack Power: " << attack << '\n';
}


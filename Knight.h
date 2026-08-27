#pragma once
#include <string>
using namespace std;

class Knight
{
private:
	string name;
	int HP; // HP is the amount of health a character can have 1-100
	int maxHP; // Max amount of health a character has
	int attack; // how much damage a character does
	int lvl;


public:
	Knight(string Name,
		int startingHP, int startingattack); // gives the character a name and a set amount of hp and health

	void takeDmg(int damage); // dmg decreases health for your character 
	void heal(int amount); // heal will give a characters more health back
	void displayStats() const; // this will show us the stats of the character
	void lvlUP();
};
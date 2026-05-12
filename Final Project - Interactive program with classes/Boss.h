#pragma once
#include "Enemy.h"

#include <iostream>
#include <string>
using namespace std;
using std::string;
//Class for Boss
class Boss : public Enemy
{
public:
	int m_DamageMultiplier;

	Boss();
	void SpecialAttack() const;
};


//Functions and definitions
void intro();
int howManyPlayers();
int howManyTrapped();
int howManySuccessful(int p_players, int p_trapped);
string leaderName();
void gameStoryLine(int p_players, int p_trapped, string p_leader, int p_successful);



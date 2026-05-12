// Final Project - Interactive program with classes.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
/*
Jeff O'Hara
Final Project - Interactive program with classes
8/19/21
*/

#include <iostream>
#include <string>
#include "Boss.h"
#include "Enemy.h"

using std::cout;
using std::cin;
using std::endl;
using std::string;

//Initalize main function
int main()
{
    //Print to screen the Class for an enemy and their damage
    cout << "An enemy has been created to inflict damage!\n";
    Enemy enemy1;
    enemy1.Attack();

    //Print to screen the Class for a boss and their damage
    cout << "\nA boss has been created to inflict even more damage!!!\n";
    Boss boss1;
    boss1.SpecialAttack();

    //Initialize variables for functions to be used for storyline
    int players, trapped, successful;
    string leader;
    intro();
    players = howManyPlayers();
    trapped = howManyTrapped();
    successful = howManySuccessful(players, trapped);
    leader = leaderName();
    gameStoryLine(players, trapped, leader, successful);

    return 0;
}


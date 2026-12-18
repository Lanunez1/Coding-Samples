//Project Name: Nunez_PokemonTP1
//Filename: BugPokemon.cpp
//Description: See header file for structural information
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include <iostream>
using namespace std;

#include "BugPokemon.h"

BugPokemon::BugPokemon(string name, int pokedexNumber, int hp, int attack,
                     int defense, int spAttack, int spDefense, int speed,
                     string secondaryType)
    : TypedPokemon(name, pokedexNumber, hp, attack, defense, spAttack,
                   spDefense, speed, secondaryType)
{
    #ifdef _DEBUG
    cout << "Bug Pokemon class created" << endl;
    #endif
}

BugPokemon::~BugPokemon(void)
{
    #ifdef _DEBUG
    cout << "Bug Pokemon class destroyed" << endl;
    #endif
}

string BugPokemon::getPrimaryType()
{
    return "Bug";
}

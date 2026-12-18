//Project Name: Nunez_PokemonTP1
//Filename: FightingPokemon.cpp
//Description: See header file for structural information
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include <iostream>
using namespace std;

#include "FightingPokemon.h"

FightingPokemon::FightingPokemon(string name, int pokedexNumber, int hp, int attack,
                     int defense, int spAttack, int spDefense, int speed,
                     string secondaryType)
    : TypedPokemon(name, pokedexNumber, hp, attack, defense, spAttack,
                   spDefense, speed, secondaryType)
{
    #ifdef _DEBUG
    cout << "Fighting Pokemon class created" << endl;
    #endif
}

FightingPokemon::~FightingPokemon(void)
{
    #ifdef _DEBUG
    cout << "Fighting Pokemon class destroyed" << endl;
    #endif
}

string FightingPokemon::getPrimaryType()
{
    return "Fighting";
}

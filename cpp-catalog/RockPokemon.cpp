//Project Name: Nunez_PokemonTP1
//Filename: RockPokemon.cpp
//Description: See header file for structural information
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include <iostream>
using namespace std;

#include "RockPokemon.h"

RockPokemon::RockPokemon(string name, int pokedexNumber, int hp, int attack,
                     int defense, int spAttack, int spDefense, int speed,
                     string secondaryType)
    : TypedPokemon(name, pokedexNumber, hp, attack, defense, spAttack,
                   spDefense, speed, secondaryType)
{
    #ifdef _DEBUG
    cout << "Rock Pokemon class created" << endl;
    #endif
}

RockPokemon::~RockPokemon(void)
{
    #ifdef _DEBUG
    cout << "Rock Pokemon class destroyed" << endl;
    #endif
}

string RockPokemon::getPrimaryType()
{
    return "Rock";
}

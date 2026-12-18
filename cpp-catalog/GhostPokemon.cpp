//Project Name: Nunez_PokemonTP1
//Filename: GhostPokemon.cpp
//Description: See header file for structural information
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include <iostream>
using namespace std;

#include "GhostPokemon.h"

GhostPokemon::GhostPokemon(string name, int pokedexNumber, int hp, int attack,
                     int defense, int spAttack, int spDefense, int speed,
                     string secondaryType)
    : TypedPokemon(name, pokedexNumber, hp, attack, defense, spAttack,
                   spDefense, speed, secondaryType)
{
    #ifdef _DEBUG
    cout << "Ghost Pokemon class created" << endl;
    #endif
}

GhostPokemon::~GhostPokemon(void)
{
    #ifdef _DEBUG
    cout << "Ghost Pokemon class destroyed" << endl;
    #endif
}

string GhostPokemon::getPrimaryType()
{
    return "Ghost";
}

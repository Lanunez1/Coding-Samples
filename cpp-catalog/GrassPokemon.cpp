//Project Name: Nunez_PokemonTP1
//Filename: GrassPokemon.cpp
//Description: See header file for structural information
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include <iostream>
using namespace std;

#include "GrassPokemon.h"

GrassPokemon::GrassPokemon(string name, int pokedexNumber, int hp, int attack,
                     int defense, int spAttack, int spDefense, int speed,
                     string secondaryType)
    : TypedPokemon(name, pokedexNumber, hp, attack, defense, spAttack,
                   spDefense, speed, secondaryType)
{
    #ifdef _DEBUG
    cout << "Grass Pokemon class created" << endl;
    #endif
}

GrassPokemon::~GrassPokemon(void)
{
    #ifdef _DEBUG
    cout << "Grass Pokemon class destroyed" << endl;
    #endif
}

string GrassPokemon::getPrimaryType()
{
    return "Grass";
}

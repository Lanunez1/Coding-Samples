//Project Name: Nunez_PokemonTP1
//Filename: GroundPokemon.cpp
//Description: See header file for structural information
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include <iostream>
using namespace std;

#include "GroundPokemon.h"

GroundPokemon::GroundPokemon(string name, int pokedexNumber, int hp, int attack,
                     int defense, int spAttack, int spDefense, int speed,
                     string secondaryType)
    : TypedPokemon(name, pokedexNumber, hp, attack, defense, spAttack,
                   spDefense, speed, secondaryType)
{
    #ifdef _DEBUG
    cout << "Ground Pokemon class created" << endl;
    #endif
}

GroundPokemon::~GroundPokemon(void)
{
    #ifdef _DEBUG
    cout << "Ground Pokemon class destroyed" << endl;
    #endif
}

string GroundPokemon::getPrimaryType()
{
    return "Ground";
}

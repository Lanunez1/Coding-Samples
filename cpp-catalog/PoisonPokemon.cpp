//Project Name: Nunez_PokemonTP1
//Filename: PoisonPokemon.cpp
//Description: See header file for structural information
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include <iostream>
using namespace std;

#include "PoisonPokemon.h"

PoisonPokemon::PoisonPokemon(string name, int pokedexNumber, int hp, int attack,
                     int defense, int spAttack, int spDefense, int speed,
                     string secondaryType)
    : TypedPokemon(name, pokedexNumber, hp, attack, defense, spAttack,
                   spDefense, speed, secondaryType)
{
    #ifdef _DEBUG
    cout << "Poison Pokemon class created" << endl;
    #endif
}

PoisonPokemon::~PoisonPokemon(void)
{
    #ifdef _DEBUG
    cout << "Poison Pokemon class destroyed" << endl;
    #endif
}

string PoisonPokemon::getPrimaryType()
{
    return "Poison";
}

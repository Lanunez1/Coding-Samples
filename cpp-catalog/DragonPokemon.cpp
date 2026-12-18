//Project Name: Nunez_PokemonTP1
//Filename: DragonPokemon.cpp
//Description: See header file for structural information
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include <iostream>
using namespace std;

#include "DragonPokemon.h"

DragonPokemon::DragonPokemon(string name, int pokedexNumber, int hp, int attack,
                     int defense, int spAttack, int spDefense, int speed,
                     string secondaryType)
    : TypedPokemon(name, pokedexNumber, hp, attack, defense, spAttack,
                   spDefense, speed, secondaryType)
{
    #ifdef _DEBUG
    cout << "Dragon Pokemon class created" << endl;
    #endif
}

DragonPokemon::~DragonPokemon(void)
{
    #ifdef _DEBUG
    cout << "Dragon Pokemon class destroyed" << endl;
    #endif
}

string DragonPokemon::getPrimaryType()
{
    return "Dragon";
}

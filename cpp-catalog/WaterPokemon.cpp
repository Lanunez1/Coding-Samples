//Project Name: Nunez_PokemonTP1
//Filename: WaterPokemon.cpp
//Description: See header file for structural information
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include <iostream>
using namespace std;

#include "WaterPokemon.h"

WaterPokemon::WaterPokemon(string name, int pokedexNumber, int hp, int attack,
                     int defense, int spAttack, int spDefense, int speed,
                     string secondaryType)
    : TypedPokemon(name, pokedexNumber, hp, attack, defense, spAttack,
                   spDefense, speed, secondaryType)
{
    #ifdef _DEBUG
    cout << "Water Pokemon class created" << endl;
    #endif
}

WaterPokemon::~WaterPokemon(void)
{
    #ifdef _DEBUG
    cout << "Water Pokemon class destroyed" << endl;
    #endif
}

string WaterPokemon::getPrimaryType()
{
    return "Water";
}

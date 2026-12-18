//Project Name: Nunez_PokemonTP1
//Filename: ElectricPokemon.cpp
//Description: See header file for structural information
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include <iostream>
using namespace std;

#include "ElectricPokemon.h"

ElectricPokemon::ElectricPokemon(string name, int pokedexNumber, int hp, int attack,
                     int defense, int spAttack, int spDefense, int speed,
                     string secondaryType)
    : TypedPokemon(name, pokedexNumber, hp, attack, defense, spAttack,
                   spDefense, speed, secondaryType)
{
    #ifdef _DEBUG
    cout << "Electric Pokemon class created" << endl;
    #endif
}

ElectricPokemon::~ElectricPokemon(void)
{
    #ifdef _DEBUG
    cout << "Electric Pokemon class destroyed" << endl;
    #endif
}

string ElectricPokemon::getPrimaryType()
{
    return "Electric";
}

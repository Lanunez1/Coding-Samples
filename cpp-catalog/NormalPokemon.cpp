//Project Name: Nunez_PokemonTP1
//Filename: NormalPokemon.cpp
//Description: See header file for structural information
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include <iostream>
using namespace std;

#include "NormalPokemon.h"

NormalPokemon::NormalPokemon(string name, int pokedexNumber, int hp, int attack,
                     int defense, int spAttack, int spDefense, int speed,
                     string secondaryType)
    : TypedPokemon(name, pokedexNumber, hp, attack, defense, spAttack,
                   spDefense, speed, secondaryType)
{
    #ifdef _DEBUG
    cout << "Normal Pokemon class created" << endl;
    #endif
}

NormalPokemon::~NormalPokemon(void)
{
    #ifdef _DEBUG
    cout << "Normal Pokemon class destroyed" << endl;
    #endif
}

string NormalPokemon::getPrimaryType()
{
    return "Normal";
}

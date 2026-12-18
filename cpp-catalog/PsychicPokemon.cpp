//Project Name: Nunez_PokemonTP1
//Filename: PsychicPokemon.cpp
//Description: See header file for structural information
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include <iostream>
using namespace std;

#include "PsychicPokemon.h"

PsychicPokemon::PsychicPokemon(string name, int pokedexNumber, int hp, int attack,
                     int defense, int spAttack, int spDefense, int speed,
                     string secondaryType)
    : TypedPokemon(name, pokedexNumber, hp, attack, defense, spAttack,
                   spDefense, speed, secondaryType)
{
    #ifdef _DEBUG
    cout << "Psychic Pokemon class created" << endl;
    #endif
}

PsychicPokemon::~PsychicPokemon(void)
{
    #ifdef _DEBUG
    cout << "Psychic Pokemon class destroyed" << endl;
    #endif
}

string PsychicPokemon::getPrimaryType()
{
    return "Psychic";
}

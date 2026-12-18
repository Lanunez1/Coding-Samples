//Project Name: Nunez_PokemonTP1
//Filename: TypedPokemon.cpp
//Description: See header file for structural information
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include <iostream>
using namespace std;

#include "TypedPokemon.h"

TypedPokemon::TypedPokemon(string name, int pokedexNumber, int hp, int attack,
                           int defense, int spAttack, int spDefense, int speed,
                           string secondaryType)
    : Pokemon(name, pokedexNumber, hp, attack, defense, spAttack, spDefense,
              speed, secondaryType)
{
    #ifdef _DEBUG
    cout << "Typed Pokemon class created" << endl;
    #endif
}

TypedPokemon::~TypedPokemon(void)
{
    #ifdef _DEBUG
    cout << "Typed Pokemon class destroyed" << endl;
    #endif
}

void TypedPokemon::printInfo()
{
    cout << "Pokemon #" << m_pokedexNumber << ": " << m_name << endl;
    cout << "   Primary Type: " << getPrimaryType() << endl;
    if (m_secondaryType != "")
        cout << "   Secondary Type: " << m_secondaryType << endl;
    cout << "   HP: " << m_hp << endl;
    cout << "   Attack: " << m_attack << endl;
    cout << "   Defense: " << m_defense << endl;
    cout << "   Special Attack: " << m_spAttack << endl;
    cout << "   Special Defense: " << m_spDefense << endl;
    cout << "   Speed: " << m_speed << endl;
    cout << "   Base Stat Total: " << getBaseStatTotal() << endl;
}

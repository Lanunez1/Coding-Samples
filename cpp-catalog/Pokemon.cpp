//Project Name: Nunez_PokemonTP1
//Filename: Pokemon.cpp
//Description: See header file for structural information
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include <iostream>
using namespace std;

#include "Pokemon.h"

Pokemon::Pokemon(string name, int pokedexNumber, int hp, int attack, int defense,
                 int spAttack, int spDefense, int speed, string secondaryType)
{
    m_name = name;
    m_pokedexNumber = pokedexNumber;
    m_hp = hp;
    m_attack = attack;
    m_defense = defense;
    m_spAttack = spAttack;
    m_spDefense = spDefense;
    m_speed = speed;
    m_secondaryType = secondaryType;

    #ifdef _DEBUG
    cout << "Pokemon class created" << endl;
    #endif
}

Pokemon::~Pokemon(void)
{
    #ifdef _DEBUG
    cout << "Pokemon class destroyed" << endl;
    #endif
}

int Pokemon::getBaseStatTotal()
{
    return m_hp + m_attack + m_defense + m_spAttack + m_spDefense + m_speed;
}

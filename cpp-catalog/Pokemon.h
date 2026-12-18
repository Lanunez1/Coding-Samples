//Project Name: Nunez_PokemonTP1
//Filename: Pokemon.h
//Description: An abstract class to encapsulate the Pokemon properties
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include "PokemonGlobals.h"

#pragma once
#if !defined(_POKEMON_H_)
#define _POKEMON_H_

class Pokemon
{
public:
    //Constructor
    Pokemon(string name, int pokedexNumber, int hp, int attack, int defense,
            int spAttack, int spDefense, int speed, string secondaryType);
    //Default Destructor
    virtual ~Pokemon(void);

public:
    //Functions for Pokemon information and type
    virtual void printInfo() = 0;
    virtual string getPrimaryType() = 0;
    int getBaseStatTotal();

    //Accessor functions
    inline string getName() {return m_name;}
    inline int getPokedexNumber() {return m_pokedexNumber;}

protected:
    string m_name;
    int m_pokedexNumber;
    int m_hp;
    int m_attack;
    int m_defense;
    int m_spAttack;
    int m_spDefense;
    int m_speed;
    string m_secondaryType;
};

#endif      // _POKEMON_H_

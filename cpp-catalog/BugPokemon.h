//Project Name: Nunez_PokemonTP1
//Filename: BugPokemon.h
//Description: A concrete class to encapsulate the Bug Pokemon properties
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include "TypedPokemon.h"

#pragma once
#if !defined(_BUGPOKEMON_H_)
#define _BUGPOKEMON_H_

class BugPokemon : public TypedPokemon
{
public:
    //Constructor
    BugPokemon(string name, int pokedexNumber, int hp, int attack, int defense,
               int spAttack, int spDefense, int speed, string secondaryType);
    //Default Destructor
    ~BugPokemon(void);

public:
    //Function to return this Pokemon's primary type
    string getPrimaryType();
};

#endif      // _BUGPOKEMON_H_

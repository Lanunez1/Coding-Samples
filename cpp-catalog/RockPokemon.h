//Project Name: Nunez_PokemonTP1
//Filename: RockPokemon.h
//Description: A concrete class to encapsulate the Rock Pokemon properties
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include "TypedPokemon.h"

#pragma once
#if !defined(_ROCKPOKEMON_H_)
#define _ROCKPOKEMON_H_

class RockPokemon : public TypedPokemon
{
public:
    //Constructor
    RockPokemon(string name, int pokedexNumber, int hp, int attack, int defense,
               int spAttack, int spDefense, int speed, string secondaryType);
    //Default Destructor
    ~RockPokemon(void);

public:
    //Function to return this Pokemon's primary type
    string getPrimaryType();
};

#endif      // _ROCKPOKEMON_H_

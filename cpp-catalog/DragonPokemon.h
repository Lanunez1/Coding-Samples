//Project Name: Nunez_PokemonTP1
//Filename: DragonPokemon.h
//Description: A concrete class to encapsulate the Dragon Pokemon properties
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include "TypedPokemon.h"

#pragma once
#if !defined(_DRAGONPOKEMON_H_)
#define _DRAGONPOKEMON_H_

class DragonPokemon : public TypedPokemon
{
public:
    //Constructor
    DragonPokemon(string name, int pokedexNumber, int hp, int attack, int defense,
               int spAttack, int spDefense, int speed, string secondaryType);
    //Default Destructor
    ~DragonPokemon(void);

public:
    //Function to return this Pokemon's primary type
    string getPrimaryType();
};

#endif      // _DRAGONPOKEMON_H_

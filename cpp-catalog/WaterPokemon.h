//Project Name: Nunez_PokemonTP1
//Filename: WaterPokemon.h
//Description: A concrete class to encapsulate the Water Pokemon properties
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include "TypedPokemon.h"

#pragma once
#if !defined(_WATERPOKEMON_H_)
#define _WATERPOKEMON_H_

class WaterPokemon : public TypedPokemon
{
public:
    //Constructor
    WaterPokemon(string name, int pokedexNumber, int hp, int attack, int defense,
               int spAttack, int spDefense, int speed, string secondaryType);
    //Default Destructor
    ~WaterPokemon(void);

public:
    //Function to return this Pokemon's primary type
    string getPrimaryType();
};

#endif      // _WATERPOKEMON_H_

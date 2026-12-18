//Project Name: Nunez_PokemonTP1
//Filename: GrassPokemon.h
//Description: A concrete class to encapsulate the Grass Pokemon properties
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include "TypedPokemon.h"

#pragma once
#if !defined(_GRASSPOKEMON_H_)
#define _GRASSPOKEMON_H_

class GrassPokemon : public TypedPokemon
{
public:
    //Constructor
    GrassPokemon(string name, int pokedexNumber, int hp, int attack, int defense,
               int spAttack, int spDefense, int speed, string secondaryType);
    //Default Destructor
    ~GrassPokemon(void);

public:
    //Function to return this Pokemon's primary type
    string getPrimaryType();
};

#endif      // _GRASSPOKEMON_H_

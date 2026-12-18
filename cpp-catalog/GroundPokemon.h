//Project Name: Nunez_PokemonTP1
//Filename: GroundPokemon.h
//Description: A concrete class to encapsulate the Ground Pokemon properties
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include "TypedPokemon.h"

#pragma once
#if !defined(_GROUNDPOKEMON_H_)
#define _GROUNDPOKEMON_H_

class GroundPokemon : public TypedPokemon
{
public:
    //Constructor
    GroundPokemon(string name, int pokedexNumber, int hp, int attack, int defense,
               int spAttack, int spDefense, int speed, string secondaryType);
    //Default Destructor
    ~GroundPokemon(void);

public:
    //Function to return this Pokemon's primary type
    string getPrimaryType();
};

#endif      // _GROUNDPOKEMON_H_

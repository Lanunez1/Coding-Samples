//Project Name: Nunez_PokemonTP1
//Filename: FirePokemon.h
//Description: A concrete class to encapsulate the Fire Pokemon properties
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include "TypedPokemon.h"

#pragma once
#if !defined(_FIREPOKEMON_H_)
#define _FIREPOKEMON_H_

class FirePokemon : public TypedPokemon
{
public:
    //Constructor
    FirePokemon(string name, int pokedexNumber, int hp, int attack, int defense,
               int spAttack, int spDefense, int speed, string secondaryType);
    //Default Destructor
    ~FirePokemon(void);

public:
    //Function to return this Pokemon's primary type
    string getPrimaryType();
};

#endif      // _FIREPOKEMON_H_

//Project Name: Nunez_PokemonTP1
//Filename: PoisonPokemon.h
//Description: A concrete class to encapsulate the Poison Pokemon properties
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include "TypedPokemon.h"

#pragma once
#if !defined(_POISONPOKEMON_H_)
#define _POISONPOKEMON_H_

class PoisonPokemon : public TypedPokemon
{
public:
    //Constructor
    PoisonPokemon(string name, int pokedexNumber, int hp, int attack, int defense,
               int spAttack, int spDefense, int speed, string secondaryType);
    //Default Destructor
    ~PoisonPokemon(void);

public:
    //Function to return this Pokemon's primary type
    string getPrimaryType();
};

#endif      // _POISONPOKEMON_H_

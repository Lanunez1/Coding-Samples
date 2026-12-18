//Project Name: Nunez_PokemonTP1
//Filename: NormalPokemon.h
//Description: A concrete class to encapsulate the Normal Pokemon properties
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include "TypedPokemon.h"

#pragma once
#if !defined(_NORMALPOKEMON_H_)
#define _NORMALPOKEMON_H_

class NormalPokemon : public TypedPokemon
{
public:
    //Constructor
    NormalPokemon(string name, int pokedexNumber, int hp, int attack, int defense,
               int spAttack, int spDefense, int speed, string secondaryType);
    //Default Destructor
    ~NormalPokemon(void);

public:
    //Function to return this Pokemon's primary type
    string getPrimaryType();
};

#endif      // _NORMALPOKEMON_H_

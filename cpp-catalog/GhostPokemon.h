//Project Name: Nunez_PokemonTP1
//Filename: GhostPokemon.h
//Description: A concrete class to encapsulate the Ghost Pokemon properties
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include "TypedPokemon.h"

#pragma once
#if !defined(_GHOSTPOKEMON_H_)
#define _GHOSTPOKEMON_H_

class GhostPokemon : public TypedPokemon
{
public:
    //Constructor
    GhostPokemon(string name, int pokedexNumber, int hp, int attack, int defense,
               int spAttack, int spDefense, int speed, string secondaryType);
    //Default Destructor
    ~GhostPokemon(void);

public:
    //Function to return this Pokemon's primary type
    string getPrimaryType();
};

#endif      // _GHOSTPOKEMON_H_

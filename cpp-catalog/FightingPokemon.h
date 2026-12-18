//Project Name: Nunez_PokemonTP1
//Filename: FightingPokemon.h
//Description: A concrete class to encapsulate the Fighting Pokemon properties
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include "TypedPokemon.h"

#pragma once
#if !defined(_FIGHTINGPOKEMON_H_)
#define _FIGHTINGPOKEMON_H_

class FightingPokemon : public TypedPokemon
{
public:
    //Constructor
    FightingPokemon(string name, int pokedexNumber, int hp, int attack, int defense,
               int spAttack, int spDefense, int speed, string secondaryType);
    //Default Destructor
    ~FightingPokemon(void);

public:
    //Function to return this Pokemon's primary type
    string getPrimaryType();
};

#endif      // _FIGHTINGPOKEMON_H_

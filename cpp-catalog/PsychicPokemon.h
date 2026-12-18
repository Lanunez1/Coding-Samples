//Project Name: Nunez_PokemonTP1
//Filename: PsychicPokemon.h
//Description: A concrete class to encapsulate the Psychic Pokemon properties
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include "TypedPokemon.h"

#pragma once
#if !defined(_PSYCHICPOKEMON_H_)
#define _PSYCHICPOKEMON_H_

class PsychicPokemon : public TypedPokemon
{
public:
    //Constructor
    PsychicPokemon(string name, int pokedexNumber, int hp, int attack, int defense,
               int spAttack, int spDefense, int speed, string secondaryType);
    //Default Destructor
    ~PsychicPokemon(void);

public:
    //Function to return this Pokemon's primary type
    string getPrimaryType();
};

#endif      // _PSYCHICPOKEMON_H_

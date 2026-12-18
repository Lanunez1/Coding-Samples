//Project Name: Nunez_PokemonTP1
//Filename: ElectricPokemon.h
//Description: A concrete class to encapsulate the Electric Pokemon properties
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include "TypedPokemon.h"

#pragma once
#if !defined(_ELECTRICPOKEMON_H_)
#define _ELECTRICPOKEMON_H_

class ElectricPokemon : public TypedPokemon
{
public:
    //Constructor
    ElectricPokemon(string name, int pokedexNumber, int hp, int attack, int defense,
               int spAttack, int spDefense, int speed, string secondaryType);
    //Default Destructor
    ~ElectricPokemon(void);

public:
    //Function to return this Pokemon's primary type
    string getPrimaryType();
};

#endif      // _ELECTRICPOKEMON_H_

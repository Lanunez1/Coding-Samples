//Project Name: Nunez_PokemonTP1
//Filename: IcePokemon.h
//Description: A concrete class to encapsulate the Ice Pokemon properties
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include "TypedPokemon.h"

#pragma once
#if !defined(_ICEPOKEMON_H_)
#define _ICEPOKEMON_H_

class IcePokemon : public TypedPokemon
{
public:
    //Constructor
    IcePokemon(string name, int pokedexNumber, int hp, int attack, int defense,
               int spAttack, int spDefense, int speed, string secondaryType);
    //Default Destructor
    ~IcePokemon(void);

public:
    //Function to return this Pokemon's primary type
    string getPrimaryType();
};

#endif      // _ICEPOKEMON_H_

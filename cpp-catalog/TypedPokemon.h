//Project Name: Nunez_PokemonTP1
//Filename: TypedPokemon.h
//Description: An abstract class to encapsulate the typed Pokemon properties
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include "Pokemon.h"

#pragma once
#if !defined(_TYPEDPOKEMON_H_)
#define _TYPEDPOKEMON_H_

class TypedPokemon : public Pokemon
{
public:
    //Constructor
    TypedPokemon(string name, int pokedexNumber, int hp, int attack, int defense,
                 int spAttack, int spDefense, int speed, string secondaryType);
    //Default Destructor
    ~TypedPokemon(void);

public:
    //Function to display this Pokemon's information
    void printInfo();
};

#endif      // _TYPEDPOKEMON_H_

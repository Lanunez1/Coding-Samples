//Project Name: Nunez_PokemonTP1
//Filename: Nunez_PokemonTP1.cpp
//Description: Main entry point to Pokemon classes
//Author: Luis Nunez
//Date Last Modified: 11/04/2026
//

#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

#include "PokemonGlobals.h"
#include "NormalPokemon.h"
#include "FirePokemon.h"
#include "WaterPokemon.h"
#include "ElectricPokemon.h"
#include "GrassPokemon.h"
#include "IcePokemon.h"
#include "FightingPokemon.h"
#include "PoisonPokemon.h"
#include "GroundPokemon.h"
#include "PsychicPokemon.h"
#include "BugPokemon.h"
#include "RockPokemon.h"
#include "GhostPokemon.h"
#include "DragonPokemon.h"

int main()
{
    cout << "Welcome to Pokemon CPP!!!" << endl;

    Pokemon *pokedex[MAX_POKEMON];
    for (int i = 0; i < MAX_POKEMON; i++)
        pokedex[i] = 0;

    ifstream pokemonFile("PokemonData.csv");
    if (!pokemonFile)
    {
        cout << "Could not open PokemonData.csv" << endl;
        return 1;
    }

    string line;
    getline(pokemonFile, line);      //Skip the column headings
    int count = 0;

    while (count < MAX_POKEMON && getline(pokemonFile, line))
    {
        stringstream row(line);
        string name, numberText, primaryType, secondaryType;
        string hpText, attackText, defenseText;
        string spAttackText, spDefenseText, speedText;

        getline(row, numberText, ',');
        getline(row, name, ',');
        getline(row, primaryType, ',');
        getline(row, secondaryType, ',');
        getline(row, hpText, ',');
        getline(row, attackText, ',');
        getline(row, defenseText, ',');
        getline(row, spAttackText, ',');
        getline(row, spDefenseText, ',');
        getline(row, speedText, ',');

        int number = stoi(numberText);
        int hp = stoi(hpText);
        int attack = stoi(attackText);
        int defense = stoi(defenseText);
        int spAttack = stoi(spAttackText);
        int spDefense = stoi(spDefenseText);
        int speed = stoi(speedText);

        if (primaryType == "Normal")
            pokedex[count] = new NormalPokemon(name, number, hp, attack,
                                               defense, spAttack, spDefense,
                                               speed, secondaryType);
        else if (primaryType == "Fire")
            pokedex[count] = new FirePokemon(name, number, hp, attack,
                                               defense, spAttack, spDefense,
                                               speed, secondaryType);
        else if (primaryType == "Water")
            pokedex[count] = new WaterPokemon(name, number, hp, attack,
                                               defense, spAttack, spDefense,
                                               speed, secondaryType);
        else if (primaryType == "Electric")
            pokedex[count] = new ElectricPokemon(name, number, hp, attack,
                                               defense, spAttack, spDefense,
                                               speed, secondaryType);
        else if (primaryType == "Grass")
            pokedex[count] = new GrassPokemon(name, number, hp, attack,
                                               defense, spAttack, spDefense,
                                               speed, secondaryType);
        else if (primaryType == "Ice")
            pokedex[count] = new IcePokemon(name, number, hp, attack,
                                               defense, spAttack, spDefense,
                                               speed, secondaryType);
        else if (primaryType == "Fighting")
            pokedex[count] = new FightingPokemon(name, number, hp, attack,
                                               defense, spAttack, spDefense,
                                               speed, secondaryType);
        else if (primaryType == "Poison")
            pokedex[count] = new PoisonPokemon(name, number, hp, attack,
                                               defense, spAttack, spDefense,
                                               speed, secondaryType);
        else if (primaryType == "Ground")
            pokedex[count] = new GroundPokemon(name, number, hp, attack,
                                               defense, spAttack, spDefense,
                                               speed, secondaryType);
        else if (primaryType == "Psychic")
            pokedex[count] = new PsychicPokemon(name, number, hp, attack,
                                               defense, spAttack, spDefense,
                                               speed, secondaryType);
        else if (primaryType == "Bug")
            pokedex[count] = new BugPokemon(name, number, hp, attack,
                                               defense, spAttack, spDefense,
                                               speed, secondaryType);
        else if (primaryType == "Rock")
            pokedex[count] = new RockPokemon(name, number, hp, attack,
                                               defense, spAttack, spDefense,
                                               speed, secondaryType);
        else if (primaryType == "Ghost")
            pokedex[count] = new GhostPokemon(name, number, hp, attack,
                                               defense, spAttack, spDefense,
                                               speed, secondaryType);
        else if (primaryType == "Dragon")
            pokedex[count] = new DragonPokemon(name, number, hp, attack,
                                               defense, spAttack, spDefense,
                                               speed, secondaryType);

        if (pokedex[count] != 0)
            count++;
    }
    pokemonFile.close();

    if (count != MAX_POKEMON)
    {
        cout << "Could not load all 151 Pokemon" << endl;
        for (int i = 0; i < count; i++)
            delete pokedex[i];
        return 1;
    }

    cout << count << " Pokemon loaded!" << endl;

    //Recasting the top-level Pokemon pointers to concrete instances
    cout << "Demo Creature 001 type: " << pokedex[0]->getPrimaryType() << endl;
    cout << "Demo Creature 004 type: " << pokedex[3]->getPrimaryType() << endl;
    cout << "Demo Creature 007 type: " << pokedex[6]->getPrimaryType() << endl;

    int choice = 0;
    while (choice != 6)
    {
        cout << endl;
        cout << "1. Display all Pokemon" << endl;
        cout << "2. Search Pokemon by Pokedex number" << endl;
        cout << "3. Search Pokemon by name" << endl;
        cout << "4. Filter Pokemon by primary type" << endl;
        cout << "5. Compare two Pokemon" << endl;
        cout << "6. Exit" << endl;
        cout << "Select an option: ";
        if (!(cin >> choice))
            break;

        if (choice == 1)
        {
            for (int i = 0; i < count; i++)
            {
                pokedex[i]->printInfo();
                cout << endl;
            }
        }
        else if (choice == 2)
        {
            int number;
            cout << "Enter Pokedex number (1-151): ";
            cin >> number;
            if (number >= 1 && number <= count)
                pokedex[number - 1]->printInfo();
            else
                cout << "Invalid Pokedex number" << endl;
        }
        else if (choice == 3)
        {
            string name;
            bool found = false;
            cout << "Enter Pokemon name: ";
            cin >> ws;
            getline(cin, name);
            for (int i = 0; i < count; i++)
            {
                if (pokedex[i]->getName() == name)
                {
                    pokedex[i]->printInfo();
                    found = true;
                    break;
                }
            }
            if (!found)
                cout << "Pokemon not found" << endl;
        }
        else if (choice == 4)
        {
            string type;
            int matches = 0;
            cout << "Enter primary type (e.g. Fire): ";
            cin >> type;
            for (int i = 0; i < count; i++)
            {
                if (pokedex[i]->getPrimaryType() == type)
                {
                    cout << pokedex[i]->getPokedexNumber() << ". "
                         << pokedex[i]->getName() << endl;
                    matches++;
                }
            }
            cout << matches << " matching Pokemon" << endl;
        }
        else if (choice == 5)
        {
            int first, second;
            cout << "Enter first Pokedex number (1-151): ";
            cin >> first;
            cout << "Enter second Pokedex number (1-151): ";
            cin >> second;
            if (first >= 1 && first <= count && second >= 1 && second <= count)
            {
                Pokemon *a = pokedex[first - 1];
                Pokemon *b = pokedex[second - 1];
                cout << a->getName() << ": " << a->getBaseStatTotal() << endl;
                cout << b->getName() << ": " << b->getBaseStatTotal() << endl;
                if (a->getBaseStatTotal() > b->getBaseStatTotal())
                    cout << a->getName() << " has the higher base stat total" << endl;
                else if (a->getBaseStatTotal() < b->getBaseStatTotal())
                    cout << b->getName() << " has the higher base stat total" << endl;
                else
                    cout << "Both Pokemon have the same base stat total" << endl;
            }
            else
                cout << "Invalid Pokedex number" << endl;
        }
    }

    //Delete the concrete Pokemon objects through the top-level pointers
    for (int i = 0; i < count; i++)
        delete pokedex[i];

    cout << "Goodbye!" << endl;
    return 0;
}

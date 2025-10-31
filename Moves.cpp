//
//  Moves.cpp
//
//  Created by MAQ on 07/08/25.
//  Atributes of the Moves


#include "pokemon_game.hpp"

// Utility function to convert Type enum to string
// function to convert Type enum to its string representation
string TypeToString(Type someType)
{
    switch(someType)
    {
        case Normal: return "Normal";
        case Fire: return "Fire";
        case Water: return "Water";
        case Grass: return "Grass";
        case Electric: return "Electric";
        case Ice: return "Ice";
        case Fighting: return "Fighting";
        case Poison: return "Poison";
        case Ground: return "Ground";
        case Flying: return "Flying";
        case Psychic: return "Psychic";
        case Bug: return "Bug";
        case Rock: return "Rock";
        case Ghost: return "Ghost";
        case Dragon: return "Dragon";
        case Dark: return "Dark";
        case Steel: return "Steel";
        case Fairy: return "Fairy";
        default: return "MissingNo."; // MissingNo. was the glitched pokemon, hence Here it behaves as the <Invalid Type>
    }
}

// function to display a vector of "Types" as a string
string displayVectorType(const vector<Type>& vec)
{
    string result ="";
    for(int i = 0 ; i<vec.size();i++)
        result+=TypeToString(vec[i])+"\t";
    return result;
}

// Constructor
Moves::Moves(string name, Type type, int damage, int accuracy, int uses)
    : m_moveName(name), m_moveType(type), m_damage(damage),
      m_accuracy(accuracy), m_PP(uses) {}

// GETTERS:
string Moves::getName() const
{
    return m_moveName;
}


Type Moves::getType() const
{
    return m_moveType;
}


int Moves::getDamage() const
{
    return m_damage;
}


int Moves::getAccuracy() const
{
    return m_accuracy;
}


int Moves::getPP() const
{
    return m_PP;
}



// function to decrement PP after move use
void Moves::decrementUses()
{
    if (m_PP > 0)
    {
        m_PP--;
    }
}

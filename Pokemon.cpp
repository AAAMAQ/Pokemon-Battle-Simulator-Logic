//
//  Pokemon.cpp

//
//  Created by MAQ on 07/08/25.
//
#include "pokemon_game.hpp"
#include <stdio.h>
#include <iostream>

// Atributes of the Pokemon
// Consturtor to create a new Pokemon with specified attributes
Pokemon::Pokemon(int dexNo, string name, Type type, vector<Type> weakness,
                int level, int hp, int speed, int attack, int defence,
                vector<Moves> moves)
    : m_dexNo(dexNo), m_name(name), m_nickname(name),
      m_PokeType(type), m_weakness(weakness), m_level(level),
      m_maxHP(hp), m_currentHP(hp), m_speed(speed),
      m_attackPower(attack), m_defencePower(defence), m_moves(moves) {/*Default nickname to species name */}


// GETTERS
string Pokemon::getName() const
{
    return m_name;
}


string Pokemon::getNickname() const
{
    return m_nickname;
}


Type Pokemon::getType() const
{
    return m_PokeType;
}


vector<Type> Pokemon::getWeakness() const
{
    return m_weakness;
}


int Pokemon::getLevel() const
{
    return m_level;
}


int Pokemon::getCurrentHP() const
{
    return m_currentHP;
}


int Pokemon::getMaxHP() const
{
    return m_maxHP;
}


int Pokemon::getSpeed() const
{
    return m_speed;
}


int Pokemon::getAttack() const
{
    return m_attackPower;
}


int Pokemon::getDefence() const
{
    return m_defencePower;
}


vector<Moves>& Pokemon::getMoves()
{
    return m_moves;
}

// SETTERS

// function to set current HP
void Pokemon::setCurrentHP(int hp)
{
    m_currentHP = max(0, min(hp, m_maxHP)); // from 0 to what ever is remaining
}

// function to set nickname
void Pokemon::setNickName(string nickName)
{
    m_nickname = nickName;
}

// function to check if Pokemon is fainted
bool Pokemon::isFainted() const
{
    return m_currentHP <= 0;
}

// function to apply damage to Pokemon
void Pokemon::takeDamage(int damage)
{
    if (damage < 0)
        cout << "Damage cannot be negative";
    setCurrentHP(m_currentHP - damage);
}

// function to display Pokemon status (HP and nickname)
void Pokemon::displayStatus() const
{
    cout << m_nickname << " (HP: " << m_currentHP << "/" << m_maxHP << ")" << endl;
}

// function to display all available moves
void Pokemon::displayMoves() const
{
    for (size_t i = 0; i < m_moves.size(); ++i)
    {
        const Moves& move = m_moves[i];
        cout << i+1 << ". " << move.getName()
             << " (Power: " << move.getDamage()
             << ", Acc: " << move.getAccuracy()
             << "%, PP: " << move.getPP() << ")";
        if ((move.getType() == m_PokeType))
        {
            cout << " [STAB]";
        }
        cout << endl;
    }
}

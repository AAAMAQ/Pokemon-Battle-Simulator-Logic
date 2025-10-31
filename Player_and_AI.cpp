//
//  Player_and_AI.cpp

//
//  Created by MAQ on 07/08/25.
//

#include <stdio.h>
#include "pokemon_game.hpp"


// constructor
Player::Player(string name) : m_name(name) {}


// function to add Pokemon to players team
void Player::addPokemon(const Pokemon& pokemon)
{
    if (m_team.size() < 4)
    {
        m_team.push_back(pokemon);
    }
}

// GETTERS

// without const reference
vector<Pokemon>& Player::getTeam()
{
    return m_team;
}

// function to get const reference to team
const vector<Pokemon>& Player::getTeam() const
{
    return m_team;
}


string Player::getName() const
{
    return m_name;
}

// function to check if player has usable Pokemon
bool Player::hasUsablePokemon() const
{
    for (const Pokemon& pokemon : m_team)
    {
        if (!pokemon.isFainted())
        {
            return true;
        }
    }
    return false;
}

// function to get first usable Pokemon
Pokemon& Player::getFirstUsablePokemon()
{
    for (Pokemon& pokemon : m_team)
    {
        if (!pokemon.isFainted())
        {
            return pokemon;
        }
    }
    throw "No usable Pokemon"; // throwing an error
}

// function to display player's team
void Player::displayTeam() const
{
    cout << m_name << "'s Team:\n";
    for (size_t i = 0; i < m_team.size(); i++)
    {
        cout << i+1 << ".\t";
        m_team[i].displayStatus();
    }
}

// function for player to select move
int Player::selectMove(Pokemon& pokemon)
{
    pokemon.displayMoves();
    
    int choice;
    while (true)
    {
        cout << "Enter move number (1-" << pokemon.getMoves().size() << "): ";
        cin >> choice;
        
        if (choice >= 1 && choice <= (pokemon.getMoves().size()))
        {
            return (choice - 1);
        }
        cout << "Invalid choice. Try again.\n";
    }
}

// function to create AI player
AI::AI(string name) : Player(name) {}

// function for AI to select move randomly
int AI::selectMove(Pokemon& pokemon)
{
    int moveIndex = rand() % pokemon.getMoves().size();
    cout << m_name << " is choosing a move...\n";
    return moveIndex;
}

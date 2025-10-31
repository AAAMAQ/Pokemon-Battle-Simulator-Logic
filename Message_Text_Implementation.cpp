//
//   Text_Implementation.cpp
//
//  Created by MAQ on 07/08/25.
//

#include "pokemon_game.hpp"
#include <stdio.h>
#include <iostream>

// All of the functions are text messages to be outputed
// All ideas for text messages have been taken from actual pokemon games
// You could use your own text messages if you want

void TextForBattle::displayBattleStart(const Player& player, const AI& ai)
{
    cout << "\nBattle Start! " << player.getName() << " vs " << ai.getName() << "!\n";
}


void TextForBattle::displayMoveUsed(const Pokemon& attacker, const string& moveName)
{
    cout << attacker.getNickname() << " used " << moveName << "!\n";
}


void TextForBattle::displayDamageDealt(const Pokemon& defender, int damage)
{
    cout << "It dealt " << damage << " damage to " << defender.getNickname() << "!\n";
}


void TextForBattle::displayPokemonFainted(const Pokemon& pokemon)
{
    cout << pokemon.getNickname() << " fainted!\n";
}




void TextForBattle::displayBattleEnd(const Player& player, const AI& ai)
{
    if (player.hasUsablePokemon())
    {
        cout << "\nCongratulations! " << player.getName() << " defeated " << ai.getName() << "!\n";
    }
    else
    {
        cout << endl << player.getName() << " was defeated by " << ai.getName() << "...\n";
    }
}


void TextForBattle::displayTypeEffectiveness(double effectiveness)
{
    if (effectiveness == 0)
    {
        cout << "It had no effect!\n";
    }
    else if (effectiveness < 1)
    {
        cout << "It's not very effective...\n";
    }
    else if (effectiveness > 1 && effectiveness <=3)
    {
        cout << "It's super effective!\n";
    }
    else if (effectiveness > 3)
    {
        cout << "It's super duper effective!!!!!!\n";

    }
}

//
//  pokemon_game.hpp
//
//  Created by MAQ on 07/08/25.
// This file contains all classes to all things related to the game
// The hpp file is the complete prototyoe for all the stuff in the game engine

#ifndef pokemon_game_hpp
#define pokemon_game_hpp

#include <stdio.h>
#include <vector>
#include <string>
#include <cstdlib>
#include <ctime>
#include <iostream>
using namespace std;

// Overall Utilities:
enum Type {Normal,Fire,Water,Grass,Electric,Ice,Fighting,Poison,Ground,Flying,Psychic,Bug,Rock,Ghost,Dragon,Dark,Steel,Fairy};
string TypeToString(Type someType);
string displayVectorType(const vector<Type>& vec);
// Switiching and Status Effects like paralyse and burns are not added


// All classes
// Creating all thing related to Pokemon
class Moves; // Blueprint of a move
class Pokemon; // Blueprint a pokemon
class CreatePokedex; // Creates a Pokedex filled with moves entry and Pokemons

// Creating the Game Mechanics
class TextForBattle; // The class to generate text
class BattleTurn; // To Allow turn based battle

// Creating the Game Play
class Player; // The player and their atributes
class AI; // The AI and its Attributes
class RunGame; // Runs the game

// note: we use static functions because these functions need not have to be instanciated , they are a container of functions, for game utility

// Moves Class (acutally supposed to name it Move)
class Moves
{
private:
    string m_moveName;
    Type m_moveType;
    int m_damage;
    int m_accuracy;
    int m_PP; //how many times we can use the moves


public:
    Moves(string name, Type type, int damage, int accuracy, int uses);
    
    // Getters
    string getName() const;
    Type getType() const;
    int getDamage() const;
    int getAccuracy() const;
    int getPP() const;
    void decrementUses();
};


// Pokemon Class
class Pokemon
{
private:
    int m_dexNo;
    string m_name;
    string m_nickname;
    Type m_PokeType;
    vector<Type> m_weakness;
    int m_level;
    int m_maxHP;
    int m_currentHP;
    int m_speed;
    int m_attackPower;
    int m_defencePower;
    vector<Moves> m_moves;

public:
    Pokemon(int dexNo, string name, Type type, vector<Type> weakness,
            int level, int hp, int speed, int attack, int defence,
            vector<Moves> moves);
    
    // Getters
    string getName() const;
    string getNickname() const;
    Type getType() const;
    vector<Type> getWeakness() const;
    int getLevel() const;
    int getCurrentHP() const;
    int getMaxHP() const;
    int getSpeed() const;
    int getAttack() const;
    int getDefence() const;
    vector<Moves>& getMoves();
    
    // Setters
    void setCurrentHP(int hp);
    void setNickName(string nickName);
    
    // Battle functions
    bool isFainted() const;
    void takeDamage(int damage);
    void displayStatus() const;
    void displayMoves() const;
};

// Base Player Class
class Player
{
    
protected:
    vector<Pokemon> m_team;
    string m_name;

public:
    Player(string name);
    
    // Core functionality
    void addPokemon(const Pokemon& pokemon);
    vector<Pokemon>& getTeam(); //non const ref
    const vector<Pokemon>& getTeam() const; // const ref
    string getName() const;
    bool hasUsablePokemon() const;
    Pokemon& getFirstUsablePokemon();
    void displayTeam() const;
    
    // Virtual function for overriding
    virtual int selectMove(Pokemon& pokemon);
};

// AI Class inheriting from Player
class AI : public Player
{
public:
    AI(string name);
    // Override move selection with AI logic
    int selectMove(Pokemon& pokemon) override; // overriding

};


// TextForBattle Class

class TextForBattle
{
public:
    static void displayBattleStart(const Player& player, const AI& ai);
    static void displayMoveUsed(const Pokemon& attacker, const string& moveName);
    static void displayDamageDealt(const Pokemon& defender, int damage);
    static void displayPokemonFainted(const Pokemon& pokemon);
    static void displayBattleEnd(const Player& player, const AI& ai);
    static void displayTypeEffectiveness(double effectiveness);
};


// BattleTurn Class

class BattleTurn
{
private:
    static double calculateTypeEffectiveness(Type moveType, const Pokemon& defender);
    static int calculateDamage(const Pokemon& attacker, const Pokemon& defender, const Moves& move);
    static bool checkAccuracy(const Moves& move);
public:
    static void playerTurn(Player& player, AI& ai);
    static void aiTurn(Player& player, AI& ai);
};


// CreatePokedex Class

class CreatePokedex
{
public:
    static vector<Pokemon> createPokemonList(); // this returns all pokemons neatly
};


// RunGame Class

class RunGame
{
private:
    Player player;
    AI ai;
    vector<Pokemon> allPokemons;
    
    void displayPokemonSelection();
    void selectPlayerTeam();
    void selectAITeam();
    void battle();
public:
    RunGame(string = "Player",string = "AI");
    void start();
};


#endif /* pokemon_game_hpp */

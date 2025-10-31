//
//  Create_Pokedex.cpp
//
//  Created by MAQ on 07/08/25.
// Contains the available moves as well as the Pokemons


#include "pokemon_game.hpp"
#include <vector>

// function to create and return a list of all available Pokemon
vector<Pokemon> CreatePokedex::createPokemonList()
{
    vector<Pokemon> pokemonList; // A vectors of Pokemons

    // Create moves
    
    // Moves -> name , type , damage , accuracy , PP
    Moves ember("Ember", Fire, 40, 100, 25);
    Moves flamethrower("Flamethrower", Fire, 90, 100, 15);
    Moves waterGun("Water Gun", Water, 40, 100, 25);
    Moves hydroPump("Hydro Pump", Water, 110, 80, 5);
    Moves vineWhip("Vine Whip", Grass, 45, 100, 25);
    Moves solarBeam("Solar Beam", Grass, 120, 100, 10);
    Moves thunderShock("Thunder Shock", Electric, 40, 100, 30);
    Moves thunderbolt("Thunderbolt", Electric, 90, 100, 15);
    Moves rockThrow("Rock Throw", Rock, 50, 90, 15);
    Moves earthquake("Earthquake", Ground, 100, 100, 10);
    Moves ironTail("Iron Tail", Steel, 100, 75, 15);
    Moves tackle("Tackle", Normal, 40, 100, 35);
    Moves quickAttack("Quick Attack", Normal, 40, 100, 30);
    Moves iceBeam("Ice Beam", Ice , 40 , 100 , 45);
    // You can add any moves as you like or make some overpowered too!

    // Create Pokemon
    
    // Pokemon - > dexNo , name , type , weekness , level , hp , speed , attack , defence , moves
    // Data has been taken from Bulbapedia
    
    // 1st
    vector<Type> charWeak = {Water, Electric, Rock};
    vector<Moves> charMoves = {ember, flamethrower, earthquake, quickAttack};
    pokemonList.push_back(Pokemon(6, "Charizard", Fire, charWeak, 50, 180, 120, 110, 90, charMoves));

    // 2nd
    vector<Type> blastWeak = {Electric, Grass};
    vector<Moves> blastMoves = {waterGun, hydroPump, tackle, iceBeam};
    pokemonList.push_back(Pokemon(9, "Blastoise", Water, blastWeak, 50, 190, 100, 100, 120, blastMoves));

    // 3rd
    vector<Type> venusWeak = {Fire, Ice, Flying};
    vector<Moves> venusMoves = {vineWhip, solarBeam, earthquake, tackle};
    pokemonList.push_back(Pokemon(3, "Venusaur", Grass, venusWeak, 50, 190, 100, 100, 100, venusMoves));

    // 4th
    vector<Type> pikaWeak = {Ground};
    vector<Moves> pikaMoves = {thunderShock, thunderbolt, quickAttack, tackle};
    pokemonList.push_back(Pokemon(25, "Pikachu", Electric, pikaWeak, 50, 120, 150, 90, 60, pikaMoves));

    // 5th
    vector<Type> golemWeak = {Water, Grass, Fighting, Ground, Steel};
    vector<Moves> golemMoves = {rockThrow, earthquake, tackle, quickAttack};
    pokemonList.push_back(Pokemon(76, "Golem", Rock, golemWeak, 50, 170, 60, 120, 130, golemMoves));

    // 6th
    vector<Type> sandWeak = {Water, Grass, Ice};
    vector<Moves> sandMoves = {earthquake, rockThrow, quickAttack, tackle};
    pokemonList.push_back(Pokemon(28, "Sandslash", Ground, sandWeak, 50, 150, 90, 110, 110, sandMoves));

    // 7th
    vector<Type> magneWeak = {Fire, Fighting, Ground};
    vector<Moves> magneMoves = {thunderbolt, thunderShock, quickAttack, tackle};
    pokemonList.push_back(Pokemon(82, "Magneton", Steel, magneWeak, 50, 130, 80, 120, 140, magneMoves));

    // 8th
    vector<Type> arcaWeak = {Water, Ground, Rock};
    vector<Moves> arcaMoves = {flamethrower, ember, quickAttack, tackle};
    pokemonList.push_back(Pokemon(59, "Arcanine", Fire, arcaWeak, 50, 180, 110, 120, 90, arcaMoves));

    // 9th
    vector<Type> vapoWeak = {Electric, Grass};
    vector<Moves> vapoMoves = {waterGun, hydroPump, quickAttack, tackle};
    pokemonList.push_back(Pokemon(134, "Vaporeon", Water, vapoWeak, 50, 200, 90, 90, 100, vapoMoves));

    // 10th
    vector<Type> exegWeak = {Fire, Ice, Poison, Flying, Bug};
    vector<Moves> exegMoves = {vineWhip, solarBeam, tackle, quickAttack};
    pokemonList.push_back(Pokemon(103, "Exeggutor", Grass, exegWeak, 50, 190, 70, 120, 100, exegMoves));
    
    // More Pokemon can be added or use file I/O to implement it.

    return pokemonList;
}

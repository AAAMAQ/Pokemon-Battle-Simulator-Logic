----------------
CREDITS:
----------------
Company: BiG MAQ Studio
Version: 1.0.01
Published on: Thursday, 7 August 2025
The content of this software is copyrighted © 2025 by BiG MAQ Studio. All rights reserved.
The software code and accompanying documentation are protected by copyright law,
prohibiting unauthorized reproduction or distribution without the explicit permission of the copyright owner.
Special thanks to Nintendo and Pokemon franchise for inspiration

----------------
CLASS STRUCTURE:
----------------
1. Moves:
Handles all move attributes (damage, accuracy, PP, etc..)
   
2. Pokemon:
Contains stats (HP, attack, defense, speed, etc..)
Manages nickname and moveset
   
3. Player/AI:
Stores team of Pokémon
Player -> Interactive move selection
AI -> Random move selection
   
4. BattleTurn:
Core battle logic (damage calculation, turn order)
   
5. TextForBattle:
All battle text displays
   
6. CreatePokedex:
Database of available Pokémon and moves
   
7. RunGame:
Main game flow
   
Finally the 'main()' method is where the run game happens


----------------
GAME DESCRIPTION:
----------------
This is a turn-based Pokémon battle simulator where you assemble a team of 4 Pokemon to battle against an AI opponent. Choose from 10 unique species, each with distinct stats and movesets, and experience simplified Pokemon Battle Simulator.

----------------
HOW TO PLAY:
----------------
To play, Enter your in-game name , your AI's name, then select your team by number  and assign nicknames to your Pokémon. During battles, input move numbers (1-4) when it's your turn. The AI selects moves randomly. Turns are ordered by each Pokémon's speed stat. Win by reducing all opposing Pokémon to 0 HP. The game automatically ends when either party is fully defeated.

----------------
NOTES:
----------------
To add more Pokemons and Moves you may edit these filese:
->Create_Pokedex.cpp

------------------------------------------------------------------------------------------------------------------------------------------------

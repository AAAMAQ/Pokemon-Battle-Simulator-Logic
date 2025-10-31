//
//  main.cpp
//  Created by MAQ on 06/08/25.
//
#include "pokemon_game.hpp"
int main(int argc, const char * argv[]) {
   
    try
    {
        string username;
        string ainame;
        cout << "What is your name? ";
        getline(cin,username);
        cout << "What is the AI's Name? ";
        getline(cin,ainame);
        RunGame Game(username,ainame);
        
        Game.start();
    }
    catch(...)
    {
        cerr << "An error has happend";
    }
    return 0;
}

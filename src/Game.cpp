/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#include <iostream>
#include "Game.h"
void Game::run(Player* player, Room* currRoom, std::vector<Room> room) {
  bool isRunning = true;
  std::string input;
  while(isRunning == true) {
    std::cin >> input;
    if(input=="exit") {
      isRunning = false;
    }
  }
  std::cout << "Game ending" << std::endl;
}

Player* Game::createPlayer(int id, std::string name, std::string description, int health, int atk, int def, std::vector<Item*> inventory) {
  return new Player(id, name, description, health, atk, def, inventory);
}

Enemy* Game::createEnemy(int id, std::string name, std::string description, int health, int atk, int def) {
  return new Enemy(id, name, description, health, atk, def);
}


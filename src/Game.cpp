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

Player* Game::createPlayer(std::string name) {
}

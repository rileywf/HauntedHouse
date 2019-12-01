/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
* Copyright 2019 Austin Kelly <austin.kelly@uleth.ca>
*/
#include "Game.h"
#include "Player.h"
#include "Enemy.h"
#include "RoomItem.h"
#include "Room.h"
#include <vector>
#include <iostream>

int main(void) {
  Game game;
  game.printDialogue(1);
  std::cin.get();
  game.printDialogue(2);
  std::cin.get();
  game.printDialogue(3);
  std::cin.get();
  game.printDialogue(4);
  std::cin.get();
  game.printDialogue(5);
  std::cin.get();
  game.printDialogue(6);
  std::cin.get();

  std::string name;
  std::cout << "Enter a name: ";
  getline(std::cin, name);
  Player player =  game.createPlayer(name);
  Player* p = &player;
  std::vector<Room> room;
  game.loadMap(room);
  game.run(p,room);
  return 0;
}

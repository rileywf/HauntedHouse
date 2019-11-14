/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#ifndef INCLUDE_GAME_H_
#define INCLUDE_GAME_H_

#include "Player.h"
#include "Room.h"
#include "Enemy.h"
#include "NPC.h"


class Game {
  public:
  void run(Player* player, Room* currRoom, std::vector<Room> room);

  NPC* createNPC(std::string name, int i);
  Enemy* createEnemy(std::string name);
  Player* createPlayer(int id, std::string name, std::string description, int health, int atk, int def, std::vector<Item*> inventory);

};


#endif  // INCLUDE_GAME_H_

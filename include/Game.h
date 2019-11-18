/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#ifndef INCLUDE_GAME_H_
#define INCLUDE_GAME_H_
#include <string>
#include <vector>
#include "Player.h"
#include "NPC.h"
#include "RoomItem.h"
#include "Enemy.h"
#include "Room.h"

class Game {
 public:
  /**
  * @brief runs the entire game
  * @param Takes a player pointer, and a vector of rooms.
  */
  void run(Player*, std::vector<Room>&);
  /**
  * @brief Creates 
  Player* createPlayer();
  Enemy* createEnemy(int, std::string, std::string,
                         int, int, int);
  NPC* createNPC();
  std::string getMapDetails(std::vector<Room>&, int);
  void battle(Player&, Enemy&);
  void loadMap(std::vector<Room>&);
  void pickUpItem(Player*, std::vector<Room>&);
  void printDialogue(int text);
};

#endif  // INCLUDE_GAME_H_

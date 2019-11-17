/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#ifndef INCLUDE_GAME_H_
#define INCLUDE_GAME_H_
#include <string>
#include <vector>
#include "Player.h"
#include "Enemy.h"
#include "Room.h"

class Game {
 public:
  void run(Player*, Room*, std::vector<Room>&);
  void movePlayer(std::vector<Room>&, int, int, DIRECTION);
  Player* createPlayer();
  Enemy* createEnemy(int, std::string, std::string,
                         int, int, int);
  std::string getMapDetails(std::vector<Room>&, int);
  void battle(Player&, Enemy&);
  void loadMap(std::vector<Room>&);
};

#endif  // INCLUDE_GAME_H_

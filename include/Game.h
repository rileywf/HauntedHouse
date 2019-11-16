/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#ifndef INCLUDE_GAME_H_
#define INCLUDE_GAME_H_
#include "Player.h"
#include "Enemy.h"
#include "Room.h"

class Game {
public:
  void run(Player& p, Room& cR, std::vector<Room>& r);
  void movePlayer(std::vector<Room>& room, int currentRoom, int nextRoom, DIRECTION type);

  Player* createPlayer(int id, std::string name, std::string description,
                           int health, int atk, int def, Item item, int roomID);

  Enemy* createEnemy(int id, std::string name, std::string description,
                         int health, int atk, int def);

  std::string getMapName(std::vector<Room>& room,int RoomID);

  void battle(Player&, Enemy&);

  void loadMap(std::vector<Room>& room);
};

#endif  // INCLUDE_GAME_H_

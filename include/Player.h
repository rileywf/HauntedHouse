/*
* CPSC 2720 Fall 2019
* Copyright Austin Kelly <austin.kelly@uleth.ca>
*
*/

#ifndef INCLUDE_PLAYER_H_
#define INCLUDE_PLAYER_H_
#include "Character.h"
#include <vector>
#include "Room.h"
#include "Enemy.h"

class Player : public Character {
public:
  Player(int id, std::string name, std::string description, int health, int atk, int def, Item item, int roomID);
  int attackEnemy(Character&);
  void setRoomID(const int& r);
  int getRoomID();

private:
int roomID;
};

#endif  // INCLUDE_PLAYER_H_

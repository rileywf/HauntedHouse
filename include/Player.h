/*
* CPSC 2720 Fall 2019
* Copyright Austin Kelly <austin.kelly@uleth.ca>
*
*/

#ifndef INCLUDE_PLAYER_H_
#define INCLUDE_PLAYER_H_

#include "Character.h"
#include <string>
#include <vector>
#include "Room.h"

class Player : public Character {
 public:
  Player() {}
  explicit Player(std::string d = "Velma") : Character(d) {}
  explicit Player(Room *theRoom);
  void addItem(std::string);
  bool getItem(std::string);
  void removeItem(std::string);
  Room getRoomLocation();
  std::string getName();
  int attackEnemy(Character);
 private:
  std::vector<std::string> inventory;
  Room *theRoom;
};

#endif  // INCLUDE_PLAYER_H_

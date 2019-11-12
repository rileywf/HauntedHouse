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

class Player : public Character {
 public:
  explicit Player(std::string d = "Velma") : Character(d) {}
  void addItem(std::string);
  bool getItem(std::string);
  void removeItem(std::string);
  int attackEnemy(Character);

 private:
  std::vector<std::string> inventory;
};

#endif  // INCLUDE_PLAYER_H_

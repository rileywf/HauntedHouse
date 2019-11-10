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
#include "Location.h"

class Player : public Character {
 public:
  explicit Player(std::string d = "Velma") : Character(d) {}
  void addItem(std::string);
  bool getItem(std::string);
  void removeItem(std::string);

 private:
  std::vector<std::string> inventory;
};

#endif  // INCLUDE_PLAYER_H_

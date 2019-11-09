/*
* CPSC 2720 Fall 2019
* Copyright Austin Kelly <austin.kelly@uleth.ca>
*
*/

#ifndef INCLUDE_PLAYER_H_
#define INCLUDE_PLAYER_H_

#include "Character.h"
#include <string>
#include <map>

class Player : public Character {
 public:
  explicit Player(std::string d = "Jason") : Character(d) {}
};

#endif  // INCLUDE_PLAYER_H_

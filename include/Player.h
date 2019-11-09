/*
* CPSC 2720 Fall 2019
* Copyright Austin Kelly <austin.kelly@uleth.ca>
*
*/

#ifndef INCLUDE_PLAYER_H_
#define INCLUDE_PLAYER_H_

#include "Character.h"
#include "Location.h"

class Player : public Character {
 public:
  explicit Player(std::string d = "Velma") : Character(d) {}

 private:
  location r = LOBBY;
};

#endif  // INCLUDE_PLAYER_H_

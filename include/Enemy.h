/*
 * CPSC 2720 Fall 2019
 * Copyright 2019 Austin Kelly <austin.kelly@uleth.ca>
 */

#ifndef INCLUDE_ENEMY_H_
#define INCLUDE_ENEMY_H_

#include "Character.h"
#include <string>
#include <map>
#include "Player.h"

class Enemy : public Character {
 public:
  explicit Enemy(std::string d = "Terrible Trickster") : Character(d) {}
  std::string getDialogue(std::map<std::string, int>, std::string);
  int attackPlayer(Player);
};

#endif  // INCLUDE_ENEMY_H_



/*
 * CPSC 2720 Fall 2019
 * Copyright 2019 Austin Kelly <austin.kelly@uleth.ca>
 */

#ifndef INCLUDE_ENEMY_H_
#define INCLUDE_ENEMY_H_

#include "Character.h"
#include <string>
#include <map>

class Enemy : public Character {
 public:
   Enemy(int id, std::string name, std::string description, int health, int atk, int def);

 // std::string getDialogue(std::map<std::string, int>);

  int attackPlayer(Character& hero);
};

#endif  // INCLUDE_ENEMY_H_

/*
 * CPSC 2720 Fall 2019
 * Copyright 2019 Austin Kelly <austin.kelly@uleth.ca>
 */

#ifndef ENEMY_H
#define ENEMY_H

#include "Character.h"
#include <fstream>

class Enemy : public Character {
public:
  explicit Enemy(std::string d = "Terrible Trickster") : Character(d) {}
  std::string getDialogue(std::ifstream&);

};

#endif //ENEMY_H


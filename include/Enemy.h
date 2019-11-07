/*
 * CPSC 2720 Fall 2019
 * Copyright 2019 Austin Kelly <austin.kelly@uleth.ca>
 */

#ifndef INCLUDE_ENEMY_H_
#define INCLUDE_ENEMY_H_

#include "Character.h"
#include <fstream>
#include <string>

class Enemy : public Character {
 public:
  explicit Enemy(std::string d = "Terrible Trickster", int i = 0) : Character(d), id{i} {}
  std::string getDialogue(std::ifstream&);
  int getID() const;

 private:
  int id;
};

#endif  // INCLUDE_ENEMY_H_


/*
* CPSC 2720 Fall 2019
* Copyright 2019 Austin Kelly <austin.kelly@uleth.ca
*/

#ifndef INCLUDE_CHARACTER_H_
#define INCLUDE_CHARACTER_H_

#include <string>
#include "Location.h"

class Character {
 public:
  explicit Character(std::string s = "Sam") : name{s} {}
  void setHP(const int& h);
  int getHP() const;
  void setAtk(const int& a);
  int getAtk() const;
  void setDef(const int& d);
  int getDef() const;
  std::string name;

 protected:
  unsigned int hp = 100;
  unsigned int atk = 5;
  unsigned int def = 5;
};

#endif  // INCLUDE_CHARACTER_H_

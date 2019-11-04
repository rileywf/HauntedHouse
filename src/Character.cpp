/*
* CPSC 2720 Fall 2019
* Copyright Austin Kelly <austin.kelly@uleth.ca>
*/
#include "Character.h"
#include "Exceptions.h"

void Character::setHP(const int& h) {
  if (h < 0 || h > 100)
    throw illegal_stat_error("HP can only be between 0 and 100");
  hp = h;
}

int Character::getHP() const {
  return hp;
}

void Character::setAtk(const int& a) {
  if (a <= 0 || a > 100)
    throw illegal_stat_error("Atk can only be set between 1 and 100");
  atk = a;
}

int Character::getAtk() const {
  return atk;
}

void Character::setDef(const int& d) {
  if (d <= 0 || d > 100)
    throw illegal_stat_error("Def can only be set between 1 and 100");
  def = d;
}

int Character::getDef() const {
  return def;
}

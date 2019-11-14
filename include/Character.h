/*
 * CPSC 2720 Fall 2019
 * Copyright 2019 Austin Kelly <austin.kelly@uleth.ca>
 */
#ifndef INCLUDE_CHARACTER_H_
#define INCLUDE_CHARACTER_H_

#include <string>
#include "Location.h"

class Character {
 public:
  explicit Character(std::string s = "Sam") : name{s} {}
  /**
  * @brief This function sets the health stats of the character
  * @param <const int& h> sets health stat
  * @throw throws an illegal_stat_error if its out of range
  */
  void setHP(const int& h);
  /**
  * @brief This function gets the Characters health stat
  * @return returns Health stat
  */
  int getHP() const;
  /**
  *  @brief This function sets attack
  *  @param <const int& a> constant integer to set attack
  *  @throw throws an illegal_stat_error if the
  *  character attacks while health is below the given range
  */
  void setAtk(const int& a);
  /**
  * @brief This function gets the attack
  * @return returns the characters attack.
  */
  int getAtk() const;
  /**
  * @brief This function sets defence
  * @param <const int& d> constant integer used o set defence
  * @throw throws an illegal_stat_error if defence is being
  * set outside the given range.
  */
  void setDef(const int& d);
  /**
  * @brief This function gets defence
  * @return it returns an integer vairable for defence
  */
  int getDef() const;
  std::string name;

 protected:
  /**
  * variable to srore health of player
  */
  int hp = 100;
  /**
  * Variable for attack.
  */
  int atk = 5;
  /**
  * variable for defence
  */
  int def = 5;
};

#endif  // INCLUDE_CHARACTER_H_

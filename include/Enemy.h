/*
 * CPSC 2720 Fall 2019
 * Copyright 2019 Austin Kelly <austin.kelly@uleth.ca>
 */

#ifndef INCLUDE_ENEMY_H_
#define INCLUDE_ENEMY_H_

#include "Character.h"
#include "Player.h"
#include <string>
#include <map>

class Enemy : public Character {
 public:
  /**
  * @brief Constructor for Enemy class
  */
  Enemy(int id, std::string name, std::string description, int health, int atk,
        int def);
  /**
  * @brief Function to get the Dialogue of the Enemy
  * @param  \a std::map< \a std::string, \a int> takes a map to
  * store  string and integer variables for Enemy
  * @return Returns \a string variables for Enemy Dialogue
  */
  std::string getDialogue(std::map<std::string, int>);
};

#endif  // INCLUDE_ENEMY_H_

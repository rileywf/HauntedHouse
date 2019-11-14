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
   Enemy(int id, std::string name, std::string description, int health, int atk, int def, std::vector<Item*> inventory);
   /**
    * @brief A Enemy character
    * @param d The creature name of the enemy (default: 100)
    */
//  explicit Enemy(std::string d = "Terrible Trickster") : Character(d) {}

    /**
     * @brief Opens and returns the contents of a enemy specific idle line
     * @return A string with the contents of the file
     * @param m The map from the item name to the item id
     */
  std::string getDialogue(std::map<std::string, int>);

    /**
     * @brief Calculates the player's hit points after an enemy attack
     * @return a integer representing the new hit points for the player
     * @param hero The character to apply an attack against
     */
  int attackPlayer(Character);
};

#endif  // INCLUDE_ENEMY_H_


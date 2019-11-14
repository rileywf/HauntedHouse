/*
* CPSC 2720 Fall 2019
* Copyright Austin Kelly <austin.kelly@uleth.ca>
*
*/

#ifndef INCLUDE_PLAYER_H_
#define INCLUDE_PLAYER_H_

#include "Character.h"
#include <string>
#include <vector>
#include "Room.h"

class Player : public Character {
 public:
   Player(int id, std::string name, std::string description, int health, int atk, int def, std::vector<Item*> inventory);
//  explicit Player(std::string d = "Velma") : Character(d) {}
  //explicit Player(Room *theRoom);
  void addItem(Item*);
  bool getItem(Item*);
  void removeItem(Item*);
  std::string getName();
  int attackEnemy(Character);
//  friend operator=(const Player*);
 private:
  std::vector<Item*> inventory;
  Room *theRoom;
};

#endif  // INCLUDE_PLAYER_H_

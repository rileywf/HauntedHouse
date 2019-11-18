/*
* CPSC 2720 Fall 2019
* Copyright Austin Kelly <austin.kelly@uleth.ca>
*
*/

#ifndef INCLUDE_PLAYER_H_
#define INCLUDE_PLAYER_H_
#include "Character.h"
#include <vector>
#include <string>
#include "Room.h"
#include "Enemy.h"

class Player : public Character {
 public:
  /**
  * @brief Constructor for player class
  */
  Player(int id, std::string name, std::string description, int health, int atk,
         int def, Item item);
  /**
  * @brief Function to set Room ID
  * @param const int& r to store Room ID
  */
  void setRoomID(const int& r);
  /**
  * @brief Function to get Room ID
  * @return Returns an Integer variable for Room ID
  */
  int getRoomID();
 private:
  /**
  * Integer Variable for Room ID
  */
  int roomID;
};

#endif  // INCLUDE_PLAYER_H_

/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#ifndef INCLUDE_GAME_H_
#define INCLUDE_GAME_H_
#include <string>
#include <vector>
#include "Player.h"
#include "NPC.h"
#include "RoomItem.h"
#include "Enemy.h"
#include "Room.h"

class Game {
 public:
  /**
  * @brief runs the entire game
  * @param \player\room\a a player pointer, and a vector of rooms.
  */
  void run(Player*, std::vector<Room>&);
  /**
  * @brief creates the player class
  * @param \string the name of the player
  * @return a pointer to the player
  */
  Player createPlayer(std::string);

  /**
  * @brief Creates the Enemy
  */
  void createEnemy();
  /**
  * @brief Creates NPC
  */
  void createNPC();

  /**
  * @brief Gets the Maps details
  * @param \rms\RoomID a Vector of rooms rms, and RoomID
  * @return Returns a string variable
  */
  std::string getMapDetails(std::vector<Room>&, int);
  /**
  * @brief Creates battle between Player and Enemy
  * @param \a\b Player Object a, Enemy object b
  */
  void battle(Player&, Enemy&);
  /**
  * @brief Loads the Map
  * @param \room  vector of room
  */
  void loadMap(std::vector<Room>&);
  /**
  * @brief Allows player to pick Item up
  * @param \player\room player pointer,Vector of room
  */
  /**
  * @brief Prints out the Dialogue
  * @param \text variable for text
  */
  void printDialogue(int text);
  /**
  * @brief Function is used to pick up items
  */
  std::string pickUpItem();
};

#endif  // INCLUDE_GAME_H_

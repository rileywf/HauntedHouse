/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#ifndef INCLUDE_GAME_H_
#define INCLUDE_GAME_H_

#include "Player.h"
#include "Room.h"

class Game {
 public:
  /**
   * @brief Creates a new game
   */
  Game();

  /**
   * @brief Creates a game that uses a previous file
   * @param gameRun Checks if the game is running
   * @param combatState Checks if the player is in combat
   * @param playerTurn Checks if it is the player's turn
   */
  Game(bool gameRun, bool combatState, bool playerTurn);

  /**
   * @brief Starts combat
   */
  void combatStart();

  /**
   * @brief Moves the player between rooms
   */
  void movePlayer();  /// TODO: Implement me

  /**
  * @brief Processes text commands
  */
  void processCommand();

  /**
  * @return A pointer to the player character
  * @brief Gets a pointer to the player character
  */
  Player* getPlayer();

 private:
  /**
  * @brief Returns 1 if in combat, otherwise returns 0
  */
  bool combatState;

  /**
  * @brief Returns 1 if game is running, otherwise returns 0
  */
  bool gameRun;

  /**
  * @brief Returns 1 if it is the player's turn, otherwise
  * returns 0
  */
  bool playerTurn;

  /**
  * @brief A pointer to the room map
  */
  Room* theMap;

  /**
  * @brief A pointer to the player
  */
  Player* thePlayer;
};

#endif  // INCLUDE_GAME_H_

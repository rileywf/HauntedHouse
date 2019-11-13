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
  Game();
  Game(bool gameRun, bool combatState, bool playerTurn);
  void combatStart();
  void movePlayer();  /// TODO: Implement me
  void processCommand();

  Player* getPlayer();

 private:
  bool combatState;
  bool gameRun;
  bool playerTurn;

  Room* theMap;
  Player* thePlayer;
};

#endif  // INCLUDE_GAME_H_

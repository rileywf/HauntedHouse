/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#include "Game.h"

Game::Game() {
  gameRun = true;
  combatState = false;
  playerTurn = true;

  theMap = new Room();
  thePlayer = new Player(theMap);
}

void Game::combatStart() {
  combatState = true;
}
void Game::movePlayer() {

}

Player* Game::getPlayer() {
  return thePlayer;
}

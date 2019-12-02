/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#ifndef INCLUDE_SAVEGAME_H_
#define INCLUDE_SAVEGAME_H_

#include <fstream>
#include <iostream>
#include <string>
#include "Character.h"
#include "Player.h"
#include "Room.h"
#include "Game.h"

class SaveGame{
 public:
  SaveGame() {}
  ~SaveGame() {}
  std::string getSave();
  void setSave(Player*);
  void Save(std::ifstream&);
 protected:
  std::string fileName;
};

#endif  // INCLUDE_SAVEGAME_H_

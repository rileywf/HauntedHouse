/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#ifndef INCLUDE_SAVEGAME_H_
#define INCLUDE_SAVEGAME_H_

#include <ftsream>
#include <string>

class SaveGame {
 public:
  Character getCharacterData();
 protected:
  string fileName;
};

#endif  // INCLUDE_SAVEGAME_H_

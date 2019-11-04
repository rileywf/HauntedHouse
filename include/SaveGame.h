/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#ifndef INCLUDE_SAVEGAME_H_
#define INCLUDE_SAVEGAME_H_

#include <fstream>
#include <iostream>
#include <string>

class SaveGame {
 public:
  SaveGame() {}
  virtual ~SaveGame() {}
  void Save(std::ostream& os);
 protected:
  std::string fileName;
};

#endif  // INCLUDE_SAVEGAME_H_

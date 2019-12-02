/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#ifndef INCLUDE_LOADGAME_H_
#define INCLUDE_LOADGAME_H_

#include <string>

class LoadGame {
 public:
  LoadGame();
  void getSave(std::string);
 private:
  std::string name;
};

#endif  // INCLUDE_LOADGAME_H_

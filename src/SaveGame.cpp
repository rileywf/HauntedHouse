/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#include <ostream>
#include "SaveGame.h"
#include "Exceptions.h"

void SaveGame::Save(std::ostream& os) {
  if(os) {
    os << "file good";
  } else {
    throw file_open_error("File failed to open");
  }
}


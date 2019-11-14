/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#include <ostream>
#include "SaveGame.h"
#include "Exceptions.h"


SaveGame::~SaveGame() {
}

void SaveGame::Save(std::ifstream& os) {
  if(!os.is_open()) {
    throw file_open_error("File did not open");
  }
}







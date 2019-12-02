/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#include "SaveGame.h"
#include <fstream>
#include <iostream>
#include <vector>
#include "Player.h"
#include "Room.h"
#include "Game.h"
#include "Character.h"
#include <ios>

std::string SaveGame::getSave() {

}

void SaveGame::setSave(Player* player) {
  std::string fileName = player->getName() + ".sav";
  std::string line;
  std::vector<Item> inventory;
  inventory = player->getInventory();
  std::ofstream iFile(fileName);
  if(iFile.is_open()) {
      iFile << player->getID() << std::endl;
      iFile << player->getName() << std::endl;
      iFile << player->getDescription() << std::endl;
      iFile << player->getHP() << std::endl;
      iFile << player->getAtk() << std::endl;
      iFile << player->getDef() << std::endl;
      iFile << player->getLocation() << std::endl;

      for(unsigned int i=0; i<inventory.size(); i++) {
        iFile << inventory.at(i).getItemID() << std::endl;
        iFile << inventory.at(i).getItemName() << std::endl;
        iFile << inventory.at(i).getDescription() << std::endl;
        iFile << inventory.at(i).getItemUse() << std::endl;
      }

      iFile.close();
  } else {
    std::cout << "File does not exists" << std::endl;
  }
}

void SaveGame::Save(std::ifstream& os) {
}


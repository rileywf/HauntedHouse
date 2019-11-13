/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#include "Room.h"


Room::Room(std::string name, bool hasEnemy, bool isLocked, bool hasNPC) {
  setName(name);
  setLock(isLocked);
  containsEnemy(hasEnemy);
  containsNPC(hasNPC);
};

void Room::setName(std::string name) {
  this->roomName = name;
}

void Room::setLock(bool isLocked) {
  this->isLocked = isLocked;
}

void Room::containsEnemy(bool hasEnemy) {
  this->hasEnemy = hasEnemy;
}

void Room::containsNPC(bool hasNPC) {
  this->hasNPC = hasNPC;
}


std::string Room::getName() {
  return this->roomName;
}

bool Room::getLock() {
  return this->isLocked;
}

bool Room::getNPC() {
  return this->hasNPC;
}

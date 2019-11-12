/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#include "Room.h"

Room::Room(std::string name, bool hasEnemy, bool hasLock, bool hasNPC) {
  setName(name);
  setLock(hasLock);
  containsEnemy(hasEnemy);
  containsNPC(hasNPC);
}

void Room::setName(std::string name) {
  this->roomName = name;
}

void Room::setLock(bool hasLock) {
  this->hasLock = hasLock;
}

bool Room::containsEnemy(bool hasEnemy) {
  this->hasEnemy = hasEnemy;
}

bool Room::containsNPC(bool hasNPC) {
  this->hasNPC = hasNPC;
}

void Room::roomExit(std::string direction, room *rms) {

}

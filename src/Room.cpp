/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#include "Room.h"
#include "algorithm"


Room::Room() {
  for(int i=0; i<4; i++) {
    exit.push_back(NOEXIT);
  }
}

Room::Room(std::string roomName, std::string roomDescrip) {
  room_name = roomName;
  room_description = roomDescrip;
  for(int i=0;i<4; i++) {
      exit.push_back(NOEXIT);
  }
}

std::vector<DIRECTION> Room::getDirections() {
  return exit;
}
void Room::setRoomItems(std::vector<InteractableItem*> itm) {
  for(int i=0; i<item.size();i++) {
    //this->item.push_back(itm);
  }
}

void Room::setName(std::string name) {
  room_name = name;
}

void Room::setDescription(std::string roomDescrip) {
  room_description = roomDescrip;
}

std::string Room::getName() {
  return room_name;
}

std::string Room::getDescription() {
  return room_description;
}

void Room::RoomConnect(std::vector<DIRECTION>exit) {
  for(DIRECTION type : exit) {
    this->exit.push_back(type);
  }
}

std::ostream& operator<<(std::ostream &os, Room *rms) {
  os << rms->getName() << std::endl;
  os << rms->getDescription() << std::endl;
  return os;
}


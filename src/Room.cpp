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
Room::~Room() {
}

Room::Room(std::string roomName, std::string roomDescrip) {
  room_name = roomName;
  room_description = roomDescrip;
  for(int i=0;i<4; i++) {
      exit.push_back(NOEXIT);
  }
}

/**
* @return the exits available to the player
*/
std::vector<DIRECTION> Room::getDirections() {
  return exit;
}

/**
* @param takes a vector of interactable items and sets them in the room.
*/
void Room::setRoomItems(std::vector<InteractableItem*> itm) {
  for(int i=0; i<item.size();i++) {
    //this->item.push_back(itm);
  }
}

/**
* @param Takes a string input and sets it as the room name.
*/
void Room::setName(std::string name) {
  room_name = name;
}
/**
* @param Takes a string input and sets the rooms description.
*/
void Room::setDescription(std::string roomDescrip) {
  room_description = roomDescrip;
}

/**
* @return the room's name.
*/
std::string Room::getName() {
  return room_name;
}

/**
* @return the rooms description.
*/

std::string Room::getDescription() {
  return room_description;
}

/**
* @param takes a vector of DIRECTIONS and sets the exits
*/
void Room::RoomConnect(std::vector<DIRECTION>exit) {
  for(DIRECTION type : exit) {
    this->exit.push_back(type);
  }
}

/**
* @param takes an ostream input and a Room class
* @return the display showing the room details
*/
std::ostream& operator<<(std::ostream &os, Room *rms) {
  os << rms->getName() << std::endl;
  os << rms->getDescription() << std::endl;
  return os;
}


/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#include "Room.h"
#include <algorithm>
#include "Exceptions.h"

Room::Room(int id, std::string name, std::string description, DIRECTION types,
           DIRECTION types1, DIRECTION types2, DIRECTION types3, Item* item) {
  setRoomID(id);
  setRoomName(name);
  setRoomDescription(description);
  setDirections(types);
  setDirections(types1);
  setDirections(types2);
  setDirections(types3);
  setItem(item);
}

void Room::setRoomID(const int& r) {
  if (r < 1 || r > 15)
    throw room_out_of_range_error("Room ID can only be between 1 and 15");
  else
    this->RoomID = r;
}
void Room::setRoomName(const std::string& n) {
  this->roomName = n;
}
void Room::setRoomDescription(const std::string& d) {
  this->description = d;
}
void Room::setDirections(DIRECTION& t) {
  this->direction.push_back(t);
}

int& Room::getRoomID() {
  return this->RoomID;
}
std::string& Room::getRoomName() {
  return this->roomName;
}
std::string& Room::getRoomDescription() {
  return this->description;
}
std::vector<DIRECTION>& Room::getDirections() {
  return this->direction;
}

void Room::setItem(Item* item) {
  this->item = item;
}

Item* Room::getItem() {
  return this->item;
}

void Room::removeItem() {
  this->item = nullptr;
}

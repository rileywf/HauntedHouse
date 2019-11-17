/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#ifndef INCLUDE_ROOM_H_
#define INCLUDE_ROOM_H_

#include "InteractableObject.h"
#include "Directions.h"
#include <string>
#include <vector>

class Room {
public:
  Room(int id, std::string name, std::string description, DIRECTION types, DIRECTION types1, DIRECTION types2, DIRECTION types3);

  void setRoomID(const int& r);
  void setRoomName(const std::string& n);
  void setRoomDescription(const std::string& d);
  void setDirections(DIRECTION& t);

  int& getRoomID();
  std::string& getRoomName();
  std::string& getRoomDescription();
  std::string getDirections();
  int getNextID(int, DIRECTION);

private:
  int RoomID;
  std::string roomName;
  std::string description;
  std::vector<DIRECTION> direction;
};

#endif  // INCLUDE_ROOM_H_

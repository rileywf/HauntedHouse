/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#ifndef INCLUDE_ROOM_H_
#define INCLUDE_ROOM_H_

#include "InteractableObject.h"
#include "Directions.h"
#include "Item.h"
#include "Exceptions.h"
#include <string>
#include <vector>

class Room {
 public:
  Room(int id, std::string name, std::string description, DIRECTION types,
       DIRECTION types1, DIRECTION types2, DIRECTION types3, Item* item);


  void setRoomID(const int& r);
  void setRoomName(const std::string& n);
  void setRoomDescription(const std::string& d);
  void setDirections(DIRECTION& t);

  int& getRoomID();
  std::string& getRoomName();
  std::string& getRoomDescription();
  std::string getDirections();
  int getNextID(int, DIRECTION);
  void setItem(Item*);
  Item* getItem();
  void removeItem();
  void setItem(Item*);

 private:
  int RoomID;
  std::string roomName;
  std::string description;
  std::vector<DIRECTION> direction;
  bool hasEnemy;
  Item* item;
};

#endif  // INCLUDE_ROOM_H_

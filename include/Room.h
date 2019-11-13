/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#ifndef INCLUDE_ROOM_H_
#define INCLUDE_ROOM_H_

#include <string>
#include <vector>
#include "ostream"
#include "Delagates.h"
#include "Location.h"
#include "Item.h"

class Room {
public:
  Room();
  Room(std::string roomName, std::string roomDescrip);

  ~Room();
  std::vector<DIRECTION> getDirections();

  void setName(std::string roomName);
  void setDescription(std::string roomDescrip);

  std::string getName();
  std::string getDescription();

  void RoomConnect(std::vector<DIRECTION>);
  void setItem(Item *itm);
  friend std::ostream& operator<<(std::ostream  &os, Room *rms);
private:
  std::vector<DIRECTION> exit;
  std::string room_name;
  std::string room_description;

  Item *itm;
};
#endif

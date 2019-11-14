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
#include "InteractableItem.h"

class Room{
 public:
  Room();
  Room(std::string roomName, std::string roomDescrip);

  ~Room();
  std::vector<DIRECTION> getDirections();
  void setRoomItems(std::vector<InteractableItem*>);
  void setName(std::string roomName);
  void setDescription(std::string roomDescrip);

  std::string getName();
  std::string getDescription();

  void RoomConnect(std::vector<DIRECTION>);
  friend std::ostream& operator<<(std::ostream  &os, Room *rms);
 private:
  std::vector<DIRECTION> exit;
  std::string room_name;
  std::string room_description;

  std::vector<InteractableItem*> item;

};

#endif  // INCLUDE_ROOM_H_

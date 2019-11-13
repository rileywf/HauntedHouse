/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#ifndef INCLUDE_ROOM_H_
#define INCLUDE_ROOM_H_

#include <string>
#include "Delagates.h"
#include "Location.h"

struct room {
  std::string roomDescription;
  int exits_in_room[4];
};

class Room : public Location {
public:
  Room() {};
  Room(std::string name, bool hasEnemy, bool isLocked, bool hasNPC);

  ~Room() {};

  void setName(std::string name);
  void setLock(bool isLocked);
  //void setItem(bool hasItem);

  std::string getName();
  bool getLock();
  bool getItem();
  bool getNPC();

  void containsEnemy(bool hasEnemy);
  void containsNPC(bool hasNPC);

  void setLocation();
  void getLocation();

private:
  bool isLocked;
  bool hasEnemy;
  bool hasNPC;
  std::string roomName;
  // need to include items
  //  bool hasItem;
  //  Item item;?
};
#endif

/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#ifndef INCLUDE_ROOM_H_
#define INCLUDE_ROOM_H_

#include <string>
#include "Delagates.h"

struct room {
  std::string roomDescription;
  int exits_in_room[4];
};

class Room {
public:
  Room() {}
  Room(std::string name, bool hasEnemy, bool hasLock, bool hasNPC);
  ~Room() {};
  void setName(std::string name);
  void setLock(bool hasLock);
  void setItem(bool hasItem);

  std::string getName();
  bool getLock();
  bool getItem();

  bool containsEnemy(bool hasEnemy);
  bool containsNPC(bool hasNPC);
  void roomExit(std::string direction, room *rms);

private:
  bool hasLock;
  bool hasEnemy;
  bool hasNPC;
  std::string roomName;
  room rms;
  // need to include items
  //  bool hasItem;
  //  Item item;?
};
#endif

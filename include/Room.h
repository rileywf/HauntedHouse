/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#ifndef INCLUDE_ROOM_H_
#define INCLUDE_ROOM_H_

#include "InteractableObject.h"
#include "Directions.h"
#include "NPC.h"
#include "Enemy.h"
#include "Item.h"
#include "Exceptions.h"
#include <string>
#include <vector>

class Room {
 public:
  Room(int, std::string, std::string, DIRECTION,
       DIRECTION, DIRECTION, DIRECTION, Item*);
  void setRoomID(const int& r);
  void setRoomName(const std::string& n);
  void setRoomDescription(const std::string& d);
  void setDirections(DIRECTION&);
  int& getRoomID();
  std::string& getRoomName();
  std::string& getRoomDescription();
  std::string getDirections();
  int getNextID(int, DIRECTION);
  void setItem(Item*);
  Item* getItem();
  std::string getStringItem();
  void removeItem();

  void setLock(); //Inital room setup and lock the door
  bool CheckLock(); // RoomID input

  void setNPC(NPC*);

 private:
  int RoomID;
  std::string roomName;
  std::string description;
  std::vector<DIRECTION> direction;
  bool hasEnemy;
  bool isLocked;
  Item* item;
  NPC npc;
 // Enemy* enemy;
};

#endif  // INCLUDE_ROOM_H_

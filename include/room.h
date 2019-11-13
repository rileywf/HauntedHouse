/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
*/
#ifndef INCLUDE_ROOM_H_
#define INCLUDE_ROOM_H_
#include <iostream>
#include <string>
#include <utility>

class Room {
 public:
  void setDescription() {}
  void setDirection() {}
  std::string getDirection() {}
  void setItem(int itemNum) {}
  int getItem() {}
  void move(int roomID) {}
  void setItemDescription(std::string description) {}
  std::string getitemDescription() {}
  std::string description;
  int room_exit[4];

 private:
  std::string room;
  int RoomID;
  std::string Direction;
};

#endif  // INCLUDE_ROOM_H_

/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#include "Room.h"
#include "Exceptions.h"
#include "Item.h"
#include <algorithm>
#include <string>
#include <vector>
#include <iostream>
#include <fstream>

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

void Room::setItem(Item* ite) {
  this->item = ite;
}

Item* Room::getItem() {
  return this->item;
}

std::string Room::getStringItem() {
  std::string name = this->item->getItemName();
  return name;
}

void Room::removeItem() {
  this->item = nullptr;
}
void Room::setRoomID(const int& r) {
  if (r < 0 || r > 15)
    throw room_out_of_range_error("Room ID can only be between 0 and 15");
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

std::string Room::getDirections() {
  std::string dirs;
  dirs += "[";
  for (int i=0; i<4; i++) {
    if (this->direction.at(i) == NORTH) {
      dirs += "north ";
    }
    if (this->direction.at(i) == SOUTH) {
      dirs += "south ";
    }
    if (this->direction.at(i) == EAST) {
      dirs += "east ";
    }
    if (this->direction.at(i) == WEST) {
      dirs+= "west";
    }
  }
  dirs+="]";
  return dirs;
}

int Room::getNextID (int roomID, DIRECTION types) {
  if (roomID == 0) {
    if (types == SOUTH)
      return 6;
    else if (types == WEST)
      return 1;
    else if (types == EAST)
      return 2;
    else {
      std::cout<<"You cannot move in that direction!"<<std::endl;
      return 0;
    }
  } else if (roomID == 1) {
    if (types == EAST)
      return 0;
    else {
      std::cout<<"You cannot move in that direction!"<<std::endl;
      return 1;
    }
  } else if (roomID == 2) {
    if (types == SOUTH)
      return 7;
    else if (types == WEST)
      return 0;
    else {
      std::cout<<"You cannot move in that direction!"<<std::endl;
      return 2;
    }
  } else if (roomID == 3) {
    if (types == SOUTH)
      return 8;
    else
      return 4;
  } else if (roomID == 4) {
    if (types == SOUTH)
      return 9;
    else if (types == WEST)
      return 3;
    else {
      std::cout<<"You cannot move in that direction!"<<std::endl;
      return 4;
    }
  } else if (roomID == 5) {
    if (types == SOUTH)
      return 10;
    else if (types == EAST)
      return 6;
    else {
      std::cout<<"You cannot move in that direction!"<<std::endl;
      return 5;
    }
  } else if (roomID == 6) {
    if (types == NORTH)
      return 0;
    else if (types == SOUTH)
      return 11;
    else if (types == WEST)
      return 5;
    else {
      std::cout<<"You cannot move in that direction!"<<std::endl;
      return 6;
    }
  } else if (roomID == 7) {
    if (types == NORTH)
      return 2;
    else if (types == EAST)
      return 8;
    else {
      std::cout<<"You cannot move in that direction!"<<std::endl;
      return 7;
    }
  } else if (roomID == 8) {
    if (types == NORTH)
      return 3;
    else if (types == EAST)
      return 7;
    else {
      std::cout<<"You cannot move in that direction!"<<std::endl;
      return 8;
    }
  } else if (roomID == 9) {
    if (types == NORTH)
      return 4;
    else if (types == SOUTH) {
      if (this->CheckLock() == true) {
        std::string input;
        std::cout << "The Room is locked!" << std::endl;
        std::cout << "Want to try your using your key?(yes or no): ";
        std::cin >> input;
        if (input == "yes" || input == "y") {
          this->CheckLock() == false;
          return 14;
        }
        return 9;
      } else {
        std::cout<<"You cannot move in that direction!"<<std::endl;
        return 14;
      }
    }
  } else if (roomID == 10) {
    if (types == NORTH)
      return 5;
    else if (types == EAST)
      return 11;
    else {
      std::cout<<"You cannot move in that direction!"<<std::endl;
      return 10;
    }
  } else if (roomID == 11) {
    if (types == NORTH)
      return 6;
    else if (types == EAST)
      return 12;
    else if (types == WEST)
      return 10;
    else
      std::cout<<"You cannot move in that direction!"<<std::endl;
    return 11;
  } else if (roomID == 12) {
    if (types == EAST)
      return 13;
    else if (types == EAST)
      return 11;
    else {
      std::cout<<"You cannot move in that direction!"<<std::endl;
      return 12;
    }
  } else if (roomID == 13) {
    if (types == WEST)
      return 12;
    else {
      std::cout<<"You cannot move in that direction!"<<std::endl;
      return 13;
    }
  } else if (roomID == 14) {
    if (types == NORTH)
      return 9;
    else {
      std::cout<<"You cannot move in that direction!"<<std::endl;
      return 14;
    }
  } else {
    throw room_error("Something happened that shouldn't have happened!!");
  }
  return 0;
}

void Room::setLock() {
  this->isLocked = true;
}

bool Room::CheckLock() {
  return this->isLocked;
}


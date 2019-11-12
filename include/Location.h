/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#ifndef INCLUDE_LOCATION_H_
#define INCLUDE_LOCATION_H_

#include "Room.h"

class Location {
 public:
  Location();
  virtual ~Location();
  virtual void setLocation() = 0;
  Room getLocation();
 private:

};

#endif  // INCLUDE_LOCATION_H_

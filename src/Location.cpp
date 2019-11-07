/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#include "Location.h"


void Location::setLocation(location r) {
  room = r;
}

Location::location Location::getLocation() {
  return this->room;
}

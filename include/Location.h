/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#ifndef INCLUDE_LOCATION_H_
#define INCLUDE_LOCATION_H_


class Location {
 public:
  Location() {};
  virtual ~Location() {};
  virtual void setLocation() {};
  virtual void getLocation() {};
};

#endif  // INCLUDE_LOCATION_H_

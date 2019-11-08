/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#ifndef INCLUDE_LOCATION_H_
#define INCLUDE_LOCATION_H_

class Location {
 public:
  Location();
  virtual ~Location();
  enum location {LOBBY, ROOM2, ROOM3, ROOM4, ROOM5,
                 ROOM6, ROOM7, ROOM8, ROOM9, ROOM10,
                 ROOM11, ROOM12, ROOM13, ROOM14, ROOM15
                };
  virtual void setLocation(location r) = 0;
  virtual location getLocation();
 private:
  location room;
};

#endif  // INCLUDE_LOCATION_H_

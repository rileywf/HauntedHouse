/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
*/
#include "room.h"


enum room { lobby, room1, room2, room3, room4, room5,
            room6, room7, room8, room9, room10, room11,
            room12, room13, room14
          };
enum directions { north, south, east, west};
void setDescription() {
  Room *rooms;
  rooms[lobby].description.assign("This is the lobby");
  rooms[room1].description.assign("This is Room 1");
  rooms[room2].description.assign("This is room 2");
  rooms[room3].description.assign("This is room 3");
  rooms[room4].description.assign("This is room 4");
  rooms[room5].description.assign("This is room 5");
  rooms[room6].description.assign("This is room 6");
  rooms[room7].description.assign("This is room 7");
  rooms[room8].description.assign("This is room 8");
  rooms[room9].description.assign("This is room 9");
  rooms[room10].description.assign("This is room 10");
  rooms[room11].description.assign("This is room 11");
  rooms[room12].description.assign("This is room 12");
  rooms[room13].description.assign("This is room 13");
  rooms[room14].description.assign("This is room 14");
}
Room setDirection() {
  Room *rooms=0;
  rooms[lobby].room_exit[north] = -1;
  rooms[lobby].room_exit[south] = room6;
  rooms[lobby].room_exit[east] = room2;
  rooms[lobby].room_exit[west] = room1;
  rooms[room1].room_exit[south] = -1;
  rooms[room1].room_exit[east] = lobby;
  rooms[room1].room_exit[north] = -1;
  rooms[room1].room_exit[west] = -1;
  rooms[room2].room_exit[south] = room7;
  rooms[room2].room_exit[east] = -1;
  rooms[room2].room_exit[north] = -1;
  rooms[room2].room_exit[west] = lobby;
  rooms[room3].room_exit[south] = room8;
  rooms[room3].room_exit[east] = room4;
  rooms[room3].room_exit[north] = -1;
  rooms[room3].room_exit[west] = -1;
  rooms[room4].room_exit[south] = room9;
  rooms[room4].room_exit[east] = -1;
  rooms[room4].room_exit[north] = -1;
  rooms[room4].room_exit[west] = room3;
  rooms[room5].room_exit[south] = room10;
  rooms[room5].room_exit[east] = room6;
  rooms[room5].room_exit[north] = -1;
  rooms[room5].room_exit[west] = -1;
  rooms[room6].room_exit[south] = room11;
  rooms[room6].room_exit[east] = -1;
  rooms[room6].room_exit[north] = lobby;
  rooms[room6].room_exit[west] = room5;
  rooms[room7].room_exit[south] = -1;
  rooms[room7].room_exit[east] = room8;
  rooms[room7].room_exit[north] = room2;
  rooms[room7].room_exit[west] = -1;
  rooms[room8].room_exit[south] = -1;
  rooms[room8].room_exit[east] = -1;
  rooms[room8].room_exit[north] = room3;
  rooms[room8].room_exit[west] = room7;
  rooms[room9].room_exit[south] = room14;
  rooms[room9].room_exit[east] = -1;
  rooms[room9].room_exit[north] = room4;
  rooms[room9].room_exit[west] = -1;
  rooms[room10].room_exit[south] = -1;
  rooms[room10].room_exit[east] = room11;
  rooms[room10].room_exit[north] = room5;
  rooms[room10].room_exit[west] = -1;
  rooms[room11].room_exit[south] = -1;
  rooms[room11].room_exit[east] = room12;
  rooms[room11].room_exit[north] = room6;
  rooms[room11].room_exit[west] = room10;
  rooms[room12].room_exit[south] = -1;
  rooms[room12].room_exit[east] = room13;
  rooms[room12].room_exit[north] = -1;
  rooms[room12].room_exit[west] = room11;
  rooms[room13].room_exit[south] = -1;
  rooms[room13].room_exit[east] = -1;
  rooms[room13].room_exit[north] = -1;
  rooms[room13].room_exit[west] = room12;
  rooms[room14].room_exit[south] = -1;
  rooms[room14].room_exit[east] = -1;
  rooms[room14].room_exit[north] = room9;
  rooms[room14].room_exit[west] = -1;
}
void setItem(int &itemNum) {
  //item= itemNum;
}
int getItem() {
  //return this->item;
}
void move(int roomID) {
  for (unsigned int i = 0; i<15 ; i++) {
    if (i=0) {
      std::cout<<"This is the lobby"<<std::endl;
    } else
      std::cout<<"This is room "<<roomID++<<std::endl;
  }

}
void setItemDescription(std::string &description) {
  enum item {gun, sword, ghostbuster};
}
std::string  getitemDescription() {

}

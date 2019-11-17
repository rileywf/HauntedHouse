/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#include "gtest/gtest.h"
#include "Room.h"
#include "Item.h"

TEST(TestRoom, roomIDTest) {
  Item* item = nullptr;
  Room r(1, "The Room", "I don't care anymore", NORTH, NOEXIT, SOUTH, WEST,
          item);
  EXPECT_EQ(1, r.getRoomID());
  EXPECT_THROW(r.setRoomID(56), room_out_of_range_error);
  EXPECT_NO_THROW(r.setRoomID(15));
  EXPECT_NO_THROW(r.setRoomID(5));
  EXPECT_EQ(5, r.getRoomID());
}

TEST(TestRoom, nameTest) {
  Item i(5, "Flashlight", "It lights the way", 1);
  Item* item = &i;
  Room r(10, "The Billard Room", "It was Colonel Mustard with Rope",
          NOEXIT, EAST, SOUTH, NOEXIT, item);
  EXPECT_EQ("The Billard Room", r.getRoomName());
  r.setRoomName("The Fantastical and Whimsical Ballroom");
  EXPECT_EQ("The Fantastical and Whimsical Ballroom", r.getRoomName());
}

TEST(TestRoom, descriptionTest) {
  Item i(14, "Car Keys", "You knew you had forgotten them somewhere", 0);
  Item* item = &i;
  Room r(4, "The Garage", "Could use a cleaning",
         NORTH, EAST, SOUTH, WEST, item);
  EXPECT_EQ("Could use a cleaning", r.getRoomDescription());
  r.setRoomDescription("All clean and tidy");
  EXPECT_EQ("All clean and tidy", r.getRoomDescription());
}

TEST(TestRoom, directionTest) {
  Item i(2, "Stick of Gum", "Always need fresh breath", 1);
  Item* item = &i;
  Room r(10, "The Kitchen", "Looks like it hasn't been used in awhile", NORTH,
         WEST, NOEXIT, NOEXIT, item);
  EXPECT_EQ("[north west]", r.getDirections());
}

TEST(TestRoom, nextIDTest) {
  Room r(0, "Lobby", "The front entrance", NOEXIT, WEST, EAST, SOUTH, nullptr);
  int id = r.getRoomID();
  DIRECTION d = SOUTH;
  EXPECT_EQ(6, r.getNextID(id, d));
  d = WEST;
  EXPECT_EQ(1, r.getNextID(id, d));
  d = EAST;
  EXPECT_EQ(2, r.getNextID(id, d));
  id = 1;
  EXPECT_EQ(0, r.getNextID(id, d));
  id = 2;
  EXPECT_EQ(0, r.getNextID(id, d));
}



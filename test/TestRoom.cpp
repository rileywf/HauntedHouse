/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#include "gtest/gtest.h"
#include "Room.h"

TEST(TestRoom, roomIDTest) {
Item* item = nullptr;
Room r (1, "The Room", "I don't care anymore", NORTH, NOEXIT, SOUTH, WEST, item);
EXPECT_EQ(1, r.getRoomID());
EXPECT_THROW(r.setRoomID(56), room_out_of_range_error);
}



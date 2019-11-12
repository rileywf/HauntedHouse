/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#include "gtest/gtest.h"
#include "Room.h"

TEST(TestRoom, returnsRoomName) {
  Room r("Lobby", 0 , 0, 0);
  EXPECT_EQ("Lobby", r.getName());
}


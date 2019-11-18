/*
* CPSC 2720 Fall 2019
* Copyright Austin Kelly <austin.kelly@uleth.ca>
*/
#include "Player.h"
#include <string>
#include "gtest/gtest.h"
#include "Enemy.h"
#include "Item.h"

TEST(TestPlayer, roomIDTest) {
  Item i(1, "Flashlight", "Its almost out of power", 0);
  Player a(0, "Hero", "I need a", 10, 10, 10, i);
  EXPECT_EQ(0, a.getRoomID());
}

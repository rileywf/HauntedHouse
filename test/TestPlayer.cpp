/*
* CPSC 2720 Fall 2019
* Copyright Austin Kelly <austin.kelly@uleth.ca>
*/
#include "Player.h"
#include <string>
#include "gtest/gtest.h"

TEST(TestPlayer, ItemTest) {
  Player a("Guybrush Twerpwood");
  a.addItem("Toothbrush");
  a.addItem("Teddy Bear");
  a.addItem("Key");
  EXPECT_EQ(1, a.getItem("Teddy Bear"));
  EXPECT_EQ(0, a.getItem("Screwdriver"));
  a.removeItem("Key");
  EXPECT_EQ(0, a.getItem("Key"));
}

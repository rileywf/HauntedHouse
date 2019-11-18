/*
* CPSC 2720 Fall 2019
* Copyright 2019 Edesiri Okumagba <edesiri.okumagba@uleth.ca>
*/
#include "RoomItem.h"
#include <string>
#include <map>
#include "gtest/gtest.h"

TEST(TestRoomItem, TestgetInstrument) {
  std::map<std::string, int> test;
  RoomItem r(5, "Piano", "The instrument in the room is a Piano", 1);
  int it = 2;
  test["Piano"] = 2;
  EXPECT_EQ(it, r.getInstrument(test));
}
TEST(TestRoomItem, TestgetFurniture) {
  std::map<std::string, int> test;
  RoomItem r(5, "Wardrobe", "The furniture in the room is a Wardrobe", 1);
  int it = 1;
  test["Wardrobe"] = 1;
  EXPECT_EQ(it, r.getFurniture(test));
}
TEST(TestRoomItem, TestuseInstrument) {
  RoomItem r(5, "Piano", "The instrument in the room is a Piano", 1);
  r.useInstrument();
}
TEST(TestRoomItem, TestplayInstrument) {
  RoomItem r(5, "Piano", "The instrument in the room is a Piano", 1);
  r.playInstrument();
}
TEST(TestRoomItem, TestsetInstrument) {
  std::map<std::string, int> test;
  RoomItem r(5, "Piano", "The instrument in the room is a Piano", 1);
  r.setInstrument(test);
}
TEST(TestRoomItem, TestsetFurniture) {
  std::map<std::string, int> test;
  RoomItem r(5, "Wardrobe", "might contain item", 1);
  r.setFurniture(test);
}
TEST(TestRoomItem, TestuseFurniture) {
  std::map<std::string, int> test;
  RoomItem r(5, "Wardrobe", "might contain item", 1);
  r.useFurniture();
}

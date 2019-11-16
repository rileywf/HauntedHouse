/**
* @author Okumagba Edesiri <edesiri.okumagba@uleth.ca>
* @date 2019-11
*/
#include "RoomItem.h"
#include "gtest/gtest.h"
#include <map>

TEST(TestRoomItem, TestsetInstrument){
  std::map<std::string,int> test;
  RoomItem r;
  int it = 2;
  test["Piano"]=2;
  EXPECT_EQ(it, r.getInstrument(test));
}
TEST(TestRoomItem, TestsetFurniture){
  std::map<std::string,int> test;
  RoomItem r;
  std::string name;
  int it = 1;
  test["Wardrobe"]=1;
  EXPECT_EQ(it, r.getFurniture(test));
}

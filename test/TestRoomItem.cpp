/**
* @author Okumagba Edesiri <edesiri.okumagba@uleth.ca>
* @date 2019-11
*/
#include "RoomItem.h"
#include "gtest/gtest.h"
#include <map>

TEST(TestRoomItem, TestsetInstrument){
  std::map<std::string,int> test;
  RoomItem r(5, "Piano", "The instrument in the room is a Piano", 1);
  int it = 2;
  test["Piano"]=2;
  EXPECT_EQ(it, r.getInstrument(test));
}
TEST(TestRoomItem, TestsetFurniture){
  std::map<std::string,int> test;
  RoomItem r(5, "Wardrobe", "The furniture in the room is a Wardrobe", 1);
  std::string name;
  int it = 1;
  test["Wardrobe"]=1;
  EXPECT_EQ(it, r.getFurniture(test));
}

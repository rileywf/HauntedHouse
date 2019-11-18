/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/
#include "Item.h"
#include <string>
#include "gtest/gtest.h"

TEST(TestItem, getItemName) {
  Item item(1, "item", "description", 1);
  std::string itm = item.getItemName();
  EXPECT_EQ(itm, "item");
}

TEST(TestItem, getDescription) {
  Item item(1, "item", "description", 1);
  std::string itm = item.getDescription();
  EXPECT_EQ(itm, "description");
}

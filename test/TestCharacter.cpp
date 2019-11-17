/*
* CPSC 2720 Fall 2019
* Copyright Austin Kelly <austin.kelly@uleth.ca>
*/

#include <string>
#include "Character.h"
#include "Exceptions.h"
#include "gtest/gtest.h"

TEST(TestCharacter, hpTest) {
  Item item(0, "Nothing", "It's Nothing", 0);
  Character c(0, "Cat", "This is a very fluffy cat", 10, 1, 1, item);
  EXPECT_THROW(c.setHP(120), illegal_stat_error);
  EXPECT_THROW(c.setHP(-100), illegal_stat_error);
  EXPECT_NO_THROW(c.setHP(75));
  EXPECT_EQ(75, c.getHP());
  EXPECT_NO_THROW(c.setHP(0));
}

TEST(TestCharacter, atkTest) {
  Character c(1, "Werewolf", "Hungry like the Wolf", 10, 10, 10);
  EXPECT_THROW(c.setAtk(16970), illegal_stat_error);
  EXPECT_THROW(c.setAtk(-15), illegal_stat_error);
  EXPECT_THROW(c.setAtk(0), illegal_stat_error);
  EXPECT_NO_THROW(c.setAtk(10));
  EXPECT_EQ(10, c.getAtk());
}

TEST(TestCharacter, defTest) {
  Character c(2, "Haunted Radio", "Permanently between stations", 100, 70, 50);
  EXPECT_THROW(c.setDef(78956), illegal_stat_error);
  EXPECT_THROW(c.setDef(-89), illegal_stat_error);
  EXPECT_THROW(c.setDef(0), illegal_stat_error);
  EXPECT_NO_THROW(c.setDef(10));
  EXPECT_EQ(10, c.getDef());
}

TEST(TestCharacter, nameTest) {
  Character c(100, "The Great and Powerful Oz", "Don't look", 25, 56, 67);
  EXPECT_EQ("The Great and Powerful Oz", c.getName());
  c.setName("Bartholomew");
  EXPECT_EQ("Bartholomew", c.getName());
}

TEST(TestCharacter, idTest) {
  Character c(5, "Pizza Deliverer", "It's been less than 30 mins", 56, 12, 21);
  EXPECT_THROW(c.setID(-12345), id_out_of_range_error);
  EXPECT_THROW(c.setID(1056), id_out_of_range_error);
  EXPECT_NO_THROW(c.setID(0));
  EXPECT_NO_THROW(c.setID(100));
  EXPECT_EQ(100, c.getID());
  EXPECT_NO_THROW(c.setID(56));
}

TEST(TestCharacter, descriptionTest) {
  Character c(45, "Malfunctioning Robot",
              "Did you try turning it off and on?", 78, 12, 45);
  EXPECT_EQ("Did you try turning it off and on?", c.getDescription());
  c.setDescription("Shouldn't have upgraded to Windows 10");
  EXPECT_EQ("Shouldn't have upgraded to Windows 10", c.getDescription());
}

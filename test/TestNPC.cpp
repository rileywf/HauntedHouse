/*
* CPSC 2720 Fall 2019
* Copyright Austin Kelly <austin.kelly@uleth.ca>
*/

#include "NPC.h"
#include <string>
#include <map>
#include "Exceptions.h"
#include "gtest/gtest.h"

TEST(TestNPC, nameTest) {
  NPC a;
  EXPECT_EQ("Amy", a.name);
  NPC b("Alberto", 5);
  EXPECT_NE("Fred", b.name);
}

TEST(TestNPC, dialogueTest) {
  NPC a("Alfred", 1024);
  NPC b("Fred", 1);
  NPC c("Warren");
  NPC d("George", 25);
  NPC e("Ginny", -123);
  std::map<std::string, int> npcSpeech;
  npcSpeech["Warren"] = 1;
  npcSpeech["Fred"] = 2;
  npcSpeech["George"] = 3;
  npcSpeech["Ginny"] = 4;
  npcSpeech["Alfred"] = 5;
  EXPECT_EQ("I have nothing to say", a.getDialogue(npcSpeech, a.name));
  EXPECT_EQ("Leave this place!", b.getDialogue(npcSpeech, b.name));
  EXPECT_EQ("Hello World!", c.getDialogue(npcSpeech, c.name));
  EXPECT_EQ("Are you a wizard or not?", d.getDialogue(npcSpeech, d.name));
  EXPECT_EQ("All's fair in love and war", e.getDialogue(npcSpeech, e.name));
}

TEST(TestNPC, itemTest) {
  NPC a("Sebastion", 0);
  EXPECT_EQ(0, a.getItem());
  EXPECT_NO_THROW(a.setItem(4));
  EXPECT_EQ(4, a.getItem());
  EXPECT_THROW(a.setItem(-12345), illegal_item_id_error);
  EXPECT_THROW(a.setItem(654321), illegal_item_id_error);
  EXPECT_NO_THROW(a.setItem(0));
}

TEST(TestNPC, descriptionTest) {
  NPC a("Mary Ann");
  EXPECT_EQ("There's nothing", a.getDescription());
  std::string test = "The young women with pigtails has a solemn expression";
  a.setDescription(test);
  EXPECT_EQ(test, a.getDescription());
}

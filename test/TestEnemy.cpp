/*
* CPSC 2720 Fall 2019
* Copyright Austin Kelly <austin.kelly@uleth.ca>
*/
#include "Enemy.h"
#include <map>
#include <string>
#include "gtest/gtest.h"


TEST(TestEnemy, DialogueTest) {
  std::map<std::string, int> enemySpeech;
  enemySpeech["Terrible Trickster"] = 0;
  enemySpeech["Absolutely Nothing"] = 1;
  enemySpeech["Werewolf"] = 2;
  enemySpeech["Ghostly Car"] = 3;
  enemySpeech["Bothersome Polteageist"] = 4;
  Enemy a;
  std::string b = "Norbert";
  EXPECT_EQ("THIS IS TEST TEXT", a.getDialogue(enemySpeech, b));
}


TEST(TestEnemy, ExpandedDialogueTest) {
  std::map<std::string, int> enemySpeech;
  enemySpeech["Terrible Trickster"] = 0;
  enemySpeech["Absolutely Nothing"] = 1;
  enemySpeech["Werewolf"] = 2;
  enemySpeech["Ghostly Car"] = 3;
  enemySpeech["Bothersome Polteageist"] = 4;
  std::string e = "Werewolf";
  Enemy a(e);
  EXPECT_EQ("It's eyes seem to glow in the dark",
            a.getDialogue(enemySpeech, e));
}

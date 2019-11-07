/*
* CPSC 2720 Fall 2019
* Copyright Austin Kelly <austin.kelly@uleth.ca>
*/
#include "Enemy.h"
#include <iostream>
#include <fstream>
#include <map>
#include "gtest/gtest.h"

TEST(TestEnemy, DialogueTest) {
  std::ifstream speech;
  speech.open("dialogue/test.txt");
  Enemy a;
  EXPECT_EQ("THIS IS TEST TEXT", a.getDialogue(speech));
  speech.close();
}

TEST(TestEnemy, ExpandedDialogueTest) {
  std::map<std::string, int> enemy_speech;
  enemy_speech["Default"] = 0;
  enemy_speech["Absolutely Nothing"] = 1;
  enemy_speech["Werewolf"] = 2;
  enemy_speech["Ghostly Car"] = 3;
  enemy_speech["Bothersome Polteageist"] = 4;
  std::ifstream speech;
  Enemy a;
  Enemy b("Werewolf");
  Enemy c("Null");
  Enemy d("Bothersome Polteageist");

}

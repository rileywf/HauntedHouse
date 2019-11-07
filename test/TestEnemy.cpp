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
  enemy_speech["Terrible Trickster"] = 0;
  enemy_speech["Absolutely Nothing"] = 1;
  enemy_speech["Werewolf"] = 2;
  enemy_speech["Ghostly Car"] = 3;
  enemy_speech["Bothersome Polteageist"] = 4;
  std::ifstream speech;
  int check = enemy_speech.find("Werewolf")->second;
  switch (check) {
    case 1 :
      speech.open("dialogue/enemy1.txt");
      break;
    case 2 :
      speech.open("dialogue/enemy2.txt");
      break;
    case 3 :
      speech.open("dialogue/enemy3.txt");
      break;
    case 4 :
      speech.open("dialogue/enemy4.txt");
      break;
    default :
      speech.open("dialogue/test.txt");

    EXPECT_EQ("It's eyes seem to glow in the dark", )
    speech.close();
  }

  }
  //Enemy a;
  //Enemy b("Werewolf", 1);
  //Enemy c("Null");
  //Enemy d("Bothersome Polteageist", 4);


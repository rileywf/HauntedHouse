/*
* CPSC 2720 Fall 2019
* Copyright Austin Kelly <austin.kelly@uleth.ca>
*/
#include "Enemy.h"
#include <iostream>
#include <fstream>
#include "gtest/gtest.h"

TEST(TestEnemy, DialogueTest) {
  std::ifstream speech;
  speech.open("dialogue/test.txt");
  Enemy a;
  EXPECT_EQ("THIS IS TEST TEXT", a.getDialogue(speech));
  speech.close();
}

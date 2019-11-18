/*
* CPSC 2720 Fall 2019
* Copyright Austin Kelly <austin.kelly@uleth.ca>
*/
#include "Enemy.h"
#include <map>
#include <string>
#include "Player.h"
#include "gtest/gtest.h"

/*
TEST(TestEnemy, DISABLED_DialogueTest) {
  std::map<std::string, int> enemySpeech;
  enemySpeech["Terrible Trickster"] = 0;
  enemySpeech["Absolutely Nothing"] = 1;
  enemySpeech["Werewolf"] = 2;
  enemySpeech["Ghostly Car"] = 3;
  enemySpeech["Bothersome Polteageist"] = 4;
//  Enemy a;
  std::string b = "Norbert";
  EXPECT_EQ("THIS IS TEST TEXT", a.getDialogue(enemySpeech));
}


TEST(TestEnemy, DISABLED_ExpandedDialogueTest) {
  std::map<std::string, int> enemySpeech;
  enemySpeech["Terrible Trickster"] = 0;
  enemySpeech["Absolutely Nothing"] = 1;
  enemySpeech["Werewolf"] = 2;
  enemySpeech["Ghostly Car"] = 3;
  enemySpeech["Bothersome Polteageist"] = 4;
  std::string e = "Werewolf";
  Enemy a(e);
  Enemy b("Absolutely Nothing");
  Enemy c("Ghostly Car");
  Enemy d("Bothersome Polteageist");
  EXPECT_EQ("It's eyes seem to glow in the dark",
            a.getDialogue(enemySpeech));
  EXPECT_NE("THIS IS TEST TEXT", b.getDialogue(enemySpeech));
  EXPECT_EQ("What are you even looking at?", b.getDialogue(enemySpeech));
  EXPECT_EQ("Black exhaust fumes are dancing in the air", c.getDialogue(enemySpeech));
  EXPECT_EQ("The aroma of tea fills the air", d.getDialogue(enemySpeech));
}

TEST(TestEnemy, DISABLED_AttackPlayerTest) {
  Player a("Weatherby");
  Enemy monster;
  a.setDef(1);
  int changeHP = monster.attackPlayer(a);
  a.setHP(changeHP);
  EXPECT_EQ(21, a.getHP());
}
*/

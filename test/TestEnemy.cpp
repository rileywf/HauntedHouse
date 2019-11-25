/*
* CPSC 2720 Fall 2019
* Copyright Austin Kelly <austin.kelly@uleth.ca>
*/
#include "Enemy.h"
#include <map>
#include <string>
#include "Player.h"
#include "gtest/gtest.h"

TEST(TestEnemy, constructorTest) {
  Enemy e(4, "Harry Potter", "He lived", 100, 10, 10);
}

/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#include <fstream>
#include <string>
#include "SaveGame.h"
#include "Exceptions.h"
#include "gtest/gtest.h"
/**
* GameFileOpens: Tests that the main game file will open.
*/
TEST(SaveGame, SaveFileDoesNotOpen) {
  SaveGame save;
  std::ifstream inFile("./saves/playersav");
  EXPECT_THROW(save.Save(inFile), file_open_error);
  inFile.close();
}

/**
* GameSave: Tests that the main game file will save.
*/
TEST(SaveGame, GameSave) {
  SaveGame save;
  Character c;
  std::ifstream inFile("./saves/playersave");

}

/**
* LocationSaves: Tests that the location was saved properly.
*/
TEST(SaveGame, LocationSaves) {
}

/**
* FileContentsMatch: Tests that the game files load proper data.
*/
TEST(SaveGame, FileContentsMatch) {
}

/**
* PlayerDataLoads: Tests that the players data is loaded properly.
*/
TEST(SaveGame, PlayerDataLoads) {
}

/**
* EnemyDataLoads: Tests that the enemy data loaded properly
*/
TEST(SaveGame, EnemyDataLoads) {
}

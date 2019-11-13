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
TEST(SaveGame, DISABLED_GameFileOpens) {
  SaveGame save;
  std::ofstream oFile;

  EXPECT_THROW(oFile.open(".\test\\testfiles\\test.dat"), file_open_error);

  oFile.close();
}

/**
* GameFileOpens: Tests that the main game file will close
*                 MAY NOT BE NEEDED as is tested in GameFileOpens
*/
TEST(SaveGame, GameFileCloses) {
}

/**
* GameSave: Tests that the main game file will save.
*/
TEST(SaveGame, GameSave) {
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

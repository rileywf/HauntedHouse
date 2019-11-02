#include "gtest/gtest.h"
#include <fstream>
#include <string>
/**
* GameFileOpens: Tests that the main game file will open.
*/
TEST(SaveGame, GameFileOpens) {
  const std::string gameFile = "testfiles/gamedata.dat";
  std::ofstream game(gameFile);
  if(game) {
    std::cout << "Good" << std::endl;
    game.put('Test');
    game.close();
  } else {
  }
  game.close();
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

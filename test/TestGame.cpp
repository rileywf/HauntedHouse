/*
* CPSC 2720 Fall 2019
* Copyright 2019 Riley Weasel Fat <riley.weaselfat@uleth.ca>
*/

#include "Game.h"
#include "Player.h"
#include "Enemy.h"
#include "Room.h"
#include <string>
#include <vector>
#include "gtest/gtest.h"

TEST(TestGame, RoomLoads) {
  std::vector<Room> room;
  Game game;
  game.loadMap(room);
  EXPECT_EQ("Lobby", room.at(0).getRoomName());
  EXPECT_EQ("Room 3", room.at(3).getRoomName());
  EXPECT_EQ("Room7", room.at(7).getRoomName());
  EXPECT_EQ("Hallway", room.at(12).getRoomName());
  EXPECT_EQ("room 14", room.at(14).getRoomName());
}

TEST(TestGame, GameRuns) {
  EXPECT_EQ("run() cannot be tested", "run() cannot be tested");
}

TEST(TestGame, GameCreatesPlayer) {
  Item inv(0, "key", "key for a room, gotten form a npc", 1);
  Player player(0, "Joe", "The player named Joe", 20, 8, 4, inv);
  Game game;
  std::string name = "";
  Player *newplayer = game.createPlayer(name);

  EXPECT_EQ(player.getName(), newplayer->getName());
  EXPECT_EQ(player.getDescription(), newplayer->getDescription());
}

TEST(TestGame, TestBattle) {
  Item itm(1, "Scooby Snack", "A tasty treat, fit for a god", 100);
  Player player(1, "Shaggy",
                "A god, that keeps his power level in check.", 40, 7, 3, itm);
  Enemy enemy(1, "Ghoul", "a spooky ghost", 50, 6, 4);
  Game game;

  game.battle(player, enemy);

  EXPECT_EQ(player.getHP(), 0);

  Item itm1(1, "Scooby Snack", "A tasty treat, fit for a god", 100);
  Player player1(1, "Shaggy",
                 "A god, that keeps his power level in check.", 70, 7, 3, itm1);
  Enemy enemy1(1, "Ghoul", "a spooky ghost", 50, 6, 4);
  game.battle(player1, enemy1);
  EXPECT_EQ(enemy1.getHP(), 0);
}

TEST(TestGame, pickUpItem) {
  Game game;
  EXPECT_THROW(game.pickUpItem(), needs_implementation);
}

TEST(TestGame, createNPC) {
  Game game;
  EXPECT_THROW(game.createNPC(), needs_implementation);
}

TEST(TestGame, getMapDetails) {
  Game game;
  std::vector<Room> rms;
  game.loadMap(rms);

  std::string mp;

  mp = game.getMapDetails(rms, 5);
  EXPECT_EQ("Room:Kitchen\nDescription: The Kitchen\nDirections: [south east ]",
             mp);
  mp = game.getMapDetails(rms, 0);
  EXPECT_EQ("Room:Lobby\nDescription: the Lobby\nDirections: [south east west]",
             mp);
}

TEST(TestGame, createEnemy) {
  Game game;
  EXPECT_THROW(game.createEnemy(), needs_implementation);
}

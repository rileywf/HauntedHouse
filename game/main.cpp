
#include "Game.h"
#include "Player.h"
#include "Enemy.h"
#include "Room.h"
#include <vector>
#include <iostream>



int main(void) {
  Game game;
  std::cout << "Welcome to Team Mizar's Game" << std::endl;
  Player* player =  game.createPlayer();
  std::vector<Room> room;
  game.loadMap(room);
  Room* currentRoom;

  game.run(player, currentRoom ,room);

  return 0;
}

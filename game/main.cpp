#include "Game.h"
#include "Player.h"
#include "Enemy.h"
#include "RoomItem.h"
#include "Room.h"
#include <vector>
#include <iostream>



int main(void) {
  Game game;
  std::cout << "Welcome to Team Mizar's Game" << std::endl;
  Player* player =  game.createPlayer();
  std::vector<Room> room;
  Item item;
  game.loadMap(room);

  game.run(player,room);
  return 0;
}

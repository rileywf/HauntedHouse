
#include "Game.h"



int main(void) {
  Game game;
  Room* room;
  Player* player;
  std::vector<Room> rms;
  game.run(player, room, rms);

  return 0;
}

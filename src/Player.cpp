#include "Player.h"
#include <vector>
#include <string>
#include <algorithm>

Player::Player(Room *room) {
  *theRoom = *room;
}


void Player::addItem(std::string item) {
  inventory.push_back(item);
}

bool Player::getItem(std::string item) {
  if (std::find(inventory.begin(), inventory.end(), item)
      != inventory.end())
        return 1;
  else
    return 0;
}

void Player::removeItem(std::string item) {
  //inventory.erase(std::remove(begin(inventory), end(inventory)), item);
  inventory.erase(remove(inventory.begin(), inventory.end(), item));
}

int Player::attackEnemy(Character monster) {
  int currentHP = monster.getHP();
  int newHP = currentHP - (atk - monster.getDef());
  return newHP;
Room Player::getRoomLocation() {
  return *theRoom;
}

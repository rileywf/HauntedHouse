#include "Player.h"
#include <vector>
#include <string>
#include <algorithm>

Player::Player(int id, std::string name, std::string description, int health, int atk, int def, std::vector<Item*>inventroy) :
  Character(id, name, description, health, atk, def, inventory) {
  }

void Player::addItem(Item* item) {
  inventory.push_back(item);
}

bool Player::getItem(Item* item) {
  if (std::find(inventory.begin(), inventory.end(), item)
      != inventory.end())
        return 1;
  else
    return 0;
}

void Player::removeItem(Item* item) {
  //inventory.erase(std::remove(begin(inventory), end(inventory)), item);
  inventory.erase(remove(inventory.begin(), inventory.end(), item));
}

int Player::attackEnemy(Character monster) {
  int currentHP = monster.getHP();
  int newHP = currentHP - (atk - monster.getDef());
  return newHP;
}



#include "Player.h"

Player::Player(int id, std::string name, std::string description, int health, int atk, int def, Item item) :
  Character(id, name, description, health, atk, def,item) {
  }


int Player::attackEnemy(Character& monster) {
  int currentHP = monster.getHP();
  int newHP = currentHP - (this->getAtk() - monster.getDef());
  return newHP;
}

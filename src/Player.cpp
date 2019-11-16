

#include "Player.h"

Player::Player(int id, std::string name, std::string description, int health, int atk, int def, Item item, int roomID) :
  Character(id, name, description, health, atk, def,item) {

  }


int Player::attackEnemy(Character& monster) {
  int currentHP = monster.getHP();
  int newHP = currentHP - (this->getAtk() - monster.getDef());
  return newHP;
}

void Player::setRoomID(const int& r) {
  roomID = r;
}

int Player::getRoomID() {
  return roomID;
}

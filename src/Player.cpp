

#include "Player.h"

Player::Player(int id, std::string name, std::string description, int health, int atk, int def, Item item) :
  Character(id, name, description, health, atk, def,item) {

}

void Player::setRoomID(const int& r) {
  this->roomID = r;
}

int Player::getRoomID() {
  return roomID;
}

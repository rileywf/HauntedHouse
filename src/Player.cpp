

#include "Player.h"

Player::Player(int id, std::string name, std::string description, int health, int atk, int def, Item item, int roomID) :
  Character(id, name, description, health, atk, def,item) {

}

int Player::getRoomID() {
  return roomID;
}

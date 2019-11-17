#include <string>
#include <map>
#include <fstream>
#include <iostream>
#include "Enemy.h"
Enemy::Enemy(int id, std::string name, std::string description, int health,
             int atk, int def) :
  Character(id, name, description, health, atk, def) {
}

int Enemy::attackPlayer(Character& hero) {
  int currentHP = hero.getHP();
  int newHP = currentHP - (this->getAtk() - hero.getDef());
  return newHP;
}


#include <string>
#include <map>
#include <fstream>
#include <iostream>
#include "Enemy.h"
Enemy::Enemy(int id, std::string name, std::string description, int health,
             int atk, int def) :
  Character(id, name, description, health, atk, def) {
}



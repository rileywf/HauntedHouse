#include "Enemy.h"
#include <fstream>
#include <iostream>
#include <string>

std::string Enemy::getDialogue(std::ifstream& file) {
  std::string output;
  std::getline(file, output);
  return output;
}

int Enemy::getID() const {
  return id;
}

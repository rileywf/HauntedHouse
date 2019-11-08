#include "Enemy.h"
#include <fstream>
#include <iostream>
#include <string>

std::string Enemy::getDialogue(std::ifstream& file) {
  std::string output;
  std::getline(file, output);
  return output;
}

/*
  std::string Enemy::getDialogue(std::map<std::string, int>) {
  

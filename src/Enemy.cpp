#include "Enemy.h"
#include <fstream>
#include <iostream>
#include <string>
#include <map>
#include "Player.h"

Enemy::Enemy(int id, std::string name, std::string description, int health, int atk, int def, std::vector<Item*> inventory) :
  Character(id, name, description, health, atk, def, inventory) {
  }

std::string Enemy::getDialogue(std::map<std::string, int> m) {
  std::ifstream speech;
  std::string output;
  int check = m.find(name)->second;
  switch (check) {
  case 1 :
    speech.open("dialogue/enemy1.txt");
    break;
  case 2 :
    speech.open("dialogue/enemy2.txt");
    break;
  case 3 :
    speech.open("dialogue/enemy3.txt");
    break;
  case 4 :
    speech.open("dialogue/enemy4.txt");
    break;
  default :
    speech.open("dialogue/test.txt");
  }
  std::getline(speech, output);
  speech.close();
  return output;
}

int Enemy::attackPlayer(Character hero) {
  int currentHP = hero.getHP();
  int newHP = currentHP - (atk - hero.getDef());
  return newHP;
}
